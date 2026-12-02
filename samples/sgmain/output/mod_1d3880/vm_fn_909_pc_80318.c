#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t121;
  uint64_t t122, t123, t124, t125, t126, t127, t128, t129, t130, t131, t132, t133;
  uint64_t t134, t135, t136, t137, t138, t139, t140, t141, t142, t143, t144, t145;
  uint64_t t146, t147, t148, t149, t150, t151, t152, t153, t154, t155, t156, t157;
  uint64_t t158, t159, t160, t161, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55;
  uint64_t _cse56, _cse57, _cse58, _cse59, _cse60, _cse61, _cse62, _cse63, _cse64, _cse65, _cse66, _cse67;
  uint64_t _cse68, _cse69, _cse70, _cse71, _cse72, _cse73, _cse74, _cse75, _cse76, _cse77, _cse78, _cse79;
  uint64_t _cse80, _cse81, _cse83, _cse82, _cse92, _cse93, _cse91, _cse90, _cse94, _cse89, _cse88, _cse87;
  uint64_t _cse95, _cse86, _cse85, _cse84, _cse104, _cse105, _cse103, _cse102, _cse106, _cse101, _cse100, _cse99;
  uint64_t _cse107, _cse98, _cse97, _cse96, _cse116, _cse117, _cse115, _cse114, _cse118, _cse113, _cse112, _cse111;
  uint64_t _cse119, _cse110, _cse109, _cse108, _cse128, _cse129, _cse127, _cse126, _cse130, _cse125, _cse124, _cse123;
  uint64_t _cse131, _cse122, _cse121, _cse120, _cse140, _cse141, _cse139, _cse138, _cse142, _cse137, _cse136, _cse135;
  uint64_t _cse143, _cse134, _cse133, _cse132, _cse144, _cse146, _cse156, _cse157, _cse155, _cse154, _cse158, _cse153;
  uint64_t _cse152, _cse151, _cse159, _cse150, _cse149, _cse148, _cse160, _cse147, _cse145, _cse161, _cse162, _cse163;
  uint64_t _cse164, _cse165, _cse166, _cse167, _cse168, _cse169, _cse170, _cse171, _cse172, _cse173, _cse174, _cse175;
  uint64_t _cse176, _cse177, _cse178, _cse179, _cse180, _cse181, _cse182, _cse183, _cse184, _cse185, _cse186, _cse187;
  uint64_t _cse188, _cse189, _cse190, _cse191, _cse192, _cse193, _cse194, _cse195, _cse196, _cse197, _cse198, _cse199;
  uint64_t _cse200;
  uint32_t t60;
  uint16_t t109;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xe0;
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
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t24 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b2 @0x10000010
  t25 = (*(uint64_t*)((uint64_t*)((t24 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t25;
  // b3 @0x10000020
  // b4 @0x10000030
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t25 >> 0x20) & 0x7fffffff;
  // b6 @0x10000050
  // b7 @0x10000060
  if (0x3ff00000 <= (uint32_t)(((t25 >> 0x20) & 0x7fffffff))) {
    // b8 @0x10000070
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0xffffffffc0100000;
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((t25 >> 0x20) & 0x7fffffff) + 0xffffffffc0100000) | t25;
    // b14 @0x100000d0
    if ((uint32_t)(((((t25 >> 0x20) & 0x7fffffff) + 0xffffffffc0100000) | t25)) == 0x0) {
      // b17 @0x10000100
      // b21 @0x10000140
      // b26 @0x10000190
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (t25 >> 0x3c) & 0x8;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139d10;
      // b31 @0x100001e0
      t30 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c504, (((t25 >> 0x20) & 0x7fffffff) + 0xffffffffc0100000) | t25, 0x18, t25 >> 0x3c, 0x8, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t30;
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t30 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))))))));
      // b42 @0x10000290
      t0 = 0x18;
      t1 = 0x2;
      t2 = 0x0; /* t2: never set up on this edge */
      t3 = 0xe;
      goto L_0x100002c0;
    }
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a1f0;
    // b22 @0x10000150
    _cse10 = t25 >> 0x20;
    _cse9 = _cse10 & 0x7fffffff;
    t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4fc, (_cse9 + 0xffffffffc0100000) | t25, 0x19, 0x52, 0x1a, _cse9);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t27;
    // b27 @0x100001a0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t27 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b32 @0x100001f0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b37 @0x10000240
    _cse11 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse11))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse11)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b43 @0x100002a0
    t0 = 0xe;
    t1 = 0x18ac04;
    t2 = 0x8;
    t3 = 0x64;
    goto L_0x100002c0;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3fdfffff;
  // b13 @0x100000c0
  if ((uint32_t)(((t25 >> 0x20) & 0x7fffffff)) <= 0x3fdfffff) {
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139d90;
    // b19 @0x10000120
    t26 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ec, 0x207, 0x19, 0x17d8f4, (t25 >> 0x20) & 0x7fffffff, 0x179c60);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t26;
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t26 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x3c600001;
    goto L_0x10000200;
  }
  // b16 @0x100000f0
  // b20 @0x10000130
  if ((int64_t)(t25) <= (int64_t)(0xffffffffffffffff)) {
    // b24 @0x10000170
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a270;
    // b29 @0x100001c0
    t28 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c484, 0x21b, 0x19, 0x17d8f4, (t25 >> 0x20) & 0x7fffffff, 0x298);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t28;
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t28 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a2a0;
    // b40 @0x10000270
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t31 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c48c, 0x18, /*undef*/0x0, t28, 0x28, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t31;
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t31 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    // b56 @0x10000370
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsqrt64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))))))))));
    // b59 @0x100003a0
    if (!xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
      // b63 @0x100003e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a380;
      // b68 @0x10000430
      t51 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c494, 0x0, 0x0, 0x8, 0x17a1f4, 0x187c6c);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t51;
      // b73 @0x10000480
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t51 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a3b0;
      // b78 @0x100004d0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t56 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c49c, 0x18, /*undef*/0x0, t51, 0x8, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t56;
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t56 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a3e0;
      // b88 @0x10000570
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t74 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4a4, 0x18, /*undef*/0x0, t56, 0x10, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t74;
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t74 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b96 @0x100005f0
      _cse12 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse12))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse12))))))))));
      // b100 @0x10000630
      _cse13 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse13))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse13)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b104 @0x10000670
      _cse14 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse14))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse14))))))))));
      // b108 @0x100006b0
      _cse15 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse15))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse15)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a450;
      // b113 @0x10000700
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t78 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ac, 0x6, /*undef*/0x0, 0x18, 0x8, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t78;
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t78 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a480;
      // b123 @0x100007a0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t82 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4b4, 0x18, /*undef*/0x0, t78, 0x10, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t82;
      // b128 @0x100007f0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t82 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b134 @0x10000850
      _cse16 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse16))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse16))))))))));
      // b140 @0x100008b0
      _cse17 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse17))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse17)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b146 @0x10000910
      _cse18 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse18))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse18))))))))));
      // b151 @0x10000960
      _cse19 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse19))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse19)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a4f0;
      // b156 @0x100009b0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4bc, 0x6, /*undef*/0x0, 0x18, 0x8, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t102;
      // b161 @0x10000a00
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t102 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a520;
      // b167 @0x10000a60
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t104 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4c4, 0x18, /*undef*/0x0, t102, 0x10, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t104;
      // b172 @0x10000ab0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t104 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a550;
      // b177 @0x10000b00
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t108 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4cc, 0x18, /*undef*/0x0, t104, 0x18, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t108;
      // b182 @0x10000b50
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t108 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b188 @0x10000bb0
      _cse20 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse20))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse20))))))))));
      // b194 @0x10000c10
      _cse21 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse21))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse21)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b200 @0x10000c70
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      // b206 @0x10000cd0
      _cse22 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse22))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse22)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a5c0;
      // b212 @0x10000d30
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t131 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4d4, 0x8, /*undef*/0x0, 0x20, 0x10, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t131;
      // b218 @0x10000d90
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t131 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b223 @0x10000de0
      _cse23 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse23))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse23))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a600;
      // b228 @0x10000e30
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t150 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4dc, 0x18, /*undef*/0x0, t131, 0x18, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t150;
      // b232 @0x10000e70
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t150 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b236 @0x10000eb0
      _cse24 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
      // b240 @0x10000ef0
      _cse25 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse25))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse25))))))))));
      // b244 @0x10000f30
      _cse26 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse26))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse26))))))))));
      // b248 @0x10000f70
      _cse27 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse27))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse27)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
      // b252 @0x10000fb0
      _cse28 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse28))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse28))))))))));
      // b256 @0x10000ff0
      _cse29 = (__entry_x24 + 0x10);
      (*(uint64_t*)((uint64_t*)(_cse29))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse29)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
      // b260 @0x10001030
      _cse30 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse30))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse30)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a6a0;
      // b264 @0x10001070
      t156 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4e4, 0xa, 0x8, 0x28, 0x10, 0x30);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t156;
      // b268 @0x100010b0
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t156 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a6d0;
      // b272 @0x100010f0
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t157 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ec, 0x18, /*undef*/0x0, t156, 0x10, 0x21b);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t157;
      // b276 @0x10001130
      (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t157 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b280 @0x10001170
      _cse31 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse31))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse31)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b283 @0x100011a0
      _cse32 = (__entry_x24 + 0x8);
      (*(uint64_t*)((uint64_t*)(_cse32))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse32)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
      // b286 @0x100011d0
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
      // b289 @0x10001200
      (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
      // b292 @0x10001230
      t2 = 0x18ac04;
      t3 = 0x8;
      goto L_0x10001260;
    }
    // b62 @0x100003d0
    // b67 @0x10000420
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))));
    // b72 @0x10000470
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t54 - 0x20)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28))))));
    // b77 @0x100004c0
    (*(uint64_t*)((uint64_t*)((t54 - 0x28)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a350;
    // b82 @0x10000510
    t58 = sub_16e220(__entry_x27, 0x0, 0xffffffffffffffd8, 0xc, 0x0, 0x30, 0x0, 0x187c6c);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213a350;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c2c0;
    goto L_0x10000560;
  }
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a750;
  // b30 @0x100001d0
  t29 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c484, 0x207, 0x19, 0x50, (t25 >> 0x20) & 0x7fffffff, 0x298);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t29;
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x38)))) = (*(uint64_t*)((uint64_t*)((t29 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a780;
  // b41 @0x10000280
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c48c, 0x18, /*undef*/0x0, t29, 0x38, 0x21b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t32;
  // b47 @0x100002e0
  t34 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t32 + t34))));
  // b51 @0x10000320
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x38))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsqrt64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40)))))))))));
  // b60 @0x100003b0
  if (!xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))))) {
    // b65 @0x10000400
    // b70 @0x10000450
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint64_t*)((uint64_t*)((t52 - 0x18)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
    // b75 @0x100004a0
    // b80 @0x100004f0
    // b85 @0x10000540
    t60 = (*(uint32_t*)((uint32_t*)((((t52 - 0x18) | 0x4) + t34))));
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (uint64_t)(t60) << 0x20;
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((t52 - 0x10)))) = (uint64_t)(t60) << 0x20;
    // b97 @0x10000600
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t52 - 0x10))));
    // b101 @0x10000640
    _cse33 = __entry_x24 + 0x8;
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse33)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse33))))))))));
    // b105 @0x10000680
    _cse34 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse34))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse34))))))))));
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    // b114 @0x10000710
    _cse35 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse35))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse35)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a910;
    // b119 @0x10000760
    t81 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c494, 0x2, 0x10, 0x8, 0x18, 0x8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t81;
    // b124 @0x100007b0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t81 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a940;
    // b129 @0x10000800
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t83 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c49c, 0x18, /*undef*/0x0, t81, 0x18, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t83;
    // b135 @0x10000860
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t83 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a970;
    // b141 @0x100008c0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t100 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4a4, 0x18, /*undef*/0x0, t83, 0x20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t100;
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t100 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b152 @0x10000970
    _cse36 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse36))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse36))))))))));
    // b157 @0x100009c0
    _cse37 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse37))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse37)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b162 @0x10000a10
    _cse38 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse38))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse38))))))))));
    // b168 @0x10000a70
    _cse39 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse39))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse39)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a9e0;
    // b173 @0x10000ac0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t106 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ac, 0xa, /*undef*/0x0, 0x28, 0x18, 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t106;
    // b178 @0x10000b10
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t106 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aa10;
    // b183 @0x10000b60
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t110 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4b4, 0x18, /*undef*/0x0, t106, 0x20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t110;
    // b189 @0x10000bc0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t110 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b195 @0x10000c20
    _cse40 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse40))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse40))))))))));
    // b201 @0x10000c80
    _cse41 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse41))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse41)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b207 @0x10000ce0
    _cse42 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse42))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse42))))))))));
    // b213 @0x10000d40
    _cse43 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse43))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse43)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aa80;
    // b219 @0x10000da0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t148 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4bc, 0xa, /*undef*/0x0, 0x28, 0x18, 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t148;
    // b224 @0x10000df0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t148 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aab0;
    // b229 @0x10000e40
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t151 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4c4, 0x18, /*undef*/0x0, t148, 0x20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t151;
    // b233 @0x10000e80
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t151 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213aae0;
    // b237 @0x10000ec0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t152 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4cc, 0x18, /*undef*/0x0, t151, 0x28, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t152;
    // b241 @0x10000f00
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((t152 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b245 @0x10000f40
    _cse44 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse44))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse44))))))))));
    // b249 @0x10000f80
    _cse45 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse45))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse45)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b253 @0x10000fc0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    // b257 @0x10001000
    _cse46 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse46))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse46)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ab50;
    // b261 @0x10001040
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t155 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4d4, 0xc, /*undef*/0x0, 0x30, 0x20, 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t155;
    // b265 @0x10001080
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t155 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b269 @0x100010c0
    _cse47 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse47))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse47))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ab90;
    // b273 @0x10001100
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t158 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4dc, 0x18, /*undef*/0x0, t155, 0x28, 0x40);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t158;
    // b277 @0x10001140
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))) = (*(uint64_t*)((uint64_t*)((t158 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b281 @0x10001180
    _cse48 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse48))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse48)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    // b284 @0x100011b0
    _cse49 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse49))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse49))))))))));
    // b287 @0x100011e0
    _cse50 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse50))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse50))))))))));
    // b290 @0x10001210
    _cse51 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse51))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse51)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x30)))))))))));
    // b293 @0x10001240
    _cse52 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse52))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse52))))))))));
    // b296 @0x10001270
    _cse53 = (__entry_x24 + 0x20);
    (*(uint64_t*)((uint64_t*)(_cse53))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse53)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x38)))))))))));
    // b298 @0x10001290
    _cse54 = (__entry_x24 + 0x18);
    (*(uint64_t*)((uint64_t*)(_cse54))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse54)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b300 @0x100012b0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b302 @0x100012d0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b304 @0x100012f0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    t2 = 0x18;
    t3 = 0x18;
L_0x10001260:
    // b295 @0x10001260
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    t0 = 0x0;
    t1 = 0x0;
    goto L_0x100002c0;
  }
  // b64 @0x100003f0
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))));
  // b74 @0x10000490
  t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t55 - 0x20)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x38))))));
  // b79 @0x100004e0
  (*(uint64_t*)((uint64_t*)((t55 - 0x28)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x40))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a830;
  // b84 @0x10000530
  t59 = sub_16e220(__entry_x27, 0x0, 0xffffffffffffffd8, 0x10, 0x0, 0x40, 0x0, 0x187c6c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213a830;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c2c0;
L_0x10000560:
  // b87 @0x10000560
  _cse55 = __entry_x25 + 0x70;
  t61 = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t61 - 0xd0;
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
  _cse56 = __entry_x25 + 0xc8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x48)))) = t66;
  _cse58 = __entry_x25 + 0xd8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse58)));
  _cse59 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse59)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x58)))) = t67;
  _cse60 = __entry_x25 + 0xe8;
  t68 = (*(uint64_t*)((uint64_t*)(_cse60)));
  _cse61 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse61)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x68)))) = t68;
  _cse62 = __entry_x25 + 0xf8;
  t69 = (*(uint64_t*)((uint64_t*)(_cse62)));
  _cse63 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t61 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse63)));
  (*(uint64_t*)((uint64_t*)((t61 + 0x78)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = t70;
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse58))) = t71;
  t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse61))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse60))) = t72;
  (*(uint64_t*)((uint64_t*)(_cse63))) = t61;
  (*(uint64_t*)((uint64_t*)(_cse62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t73 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  // b91 @0x100005a0
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t75 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b95 @0x100005e0
  t76 = (*(uint64_t*)((uint64_t*)((t75 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t76;
  // b99 @0x10000620
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t76 >> 0x34;
  // b103 @0x10000660
  // b107 @0x100006a0
  if (0x7fe <= ((t76 >> 0x34) - 0x1)) {
    // b111 @0x100006e0
    // b116 @0x10000730
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8000000000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8000000000000000;
    // b126 @0x100007d0
    if (t76 != 0x8000000000000000) {
      // b131 @0x10000820
      // b137 @0x10000880
      if (t76 != 0x0) {
        // b143 @0x100008e0
        // b149 @0x10000940
        // b154 @0x10000990
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7ff0000000000000;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x7ff0000000000000;
        // b159 @0x100009e0
        if (t76 != 0x7ff0000000000000) {
          // b164 @0x10000a30
          // b170 @0x10000a90
          // b175 @0x10000ae0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x7ff0000000000001;
          // b180 @0x10000b30
          if (0x7ff0000000000001 <= t76) {
            // b185 @0x10000b80
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c4a0;
            // b191 @0x10000be0
            t112 = sub_16e220(__entry_x27, 0x18, 0x0, 0x1a, 0x7ff0000000000000, 0x19, 0x19, 0x1);
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213c4a0;
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc10;
            // b197 @0x10000c40
            _cse64 = __entry_x25 + 0x70;
            t115 = (*(uint64_t*)((uint64_t*)(_cse64)));
            (*(uint64_t*)((uint64_t*)(_cse64))) = t115 - 0x80;
            t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
            (*(uint64_t*)((uint64_t*)(t115))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
            (*(uint64_t*)((uint64_t*)((t115 + 0x8)))) = t116;
            t117 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
            (*(uint64_t*)((uint64_t*)((t115 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
            (*(uint64_t*)((uint64_t*)((t115 + 0x18)))) = t117;
            t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
            (*(uint64_t*)((uint64_t*)((t115 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
            (*(uint64_t*)((uint64_t*)((t115 + 0x28)))) = t118;
            t119 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
            (*(uint64_t*)((uint64_t*)((t115 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
            (*(uint64_t*)((uint64_t*)((t115 + 0x38)))) = t119;
            _cse65 = __entry_x25 + 0xc8;
            t120 = (*(uint64_t*)((uint64_t*)(_cse65)));
            _cse66 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((t115 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse66)));
            (*(uint64_t*)((uint64_t*)((t115 + 0x48)))) = t120;
            _cse67 = __entry_x25 + 0xd8;
            t121 = (*(uint64_t*)((uint64_t*)(_cse67)));
            _cse68 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((t115 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse68)));
            (*(uint64_t*)((uint64_t*)((t115 + 0x58)))) = t121;
            _cse69 = __entry_x25 + 0xe8;
            t122 = (*(uint64_t*)((uint64_t*)(_cse69)));
            _cse70 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((t115 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse70)));
            (*(uint64_t*)((uint64_t*)((t115 + 0x68)))) = t122;
            _cse71 = __entry_x25 + 0xf8;
            t123 = (*(uint64_t*)((uint64_t*)(_cse71)));
            _cse72 = __entry_x25 + 0xf0;
            (*(uint64_t*)((uint64_t*)((t115 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse72)));
            (*(uint64_t*)((uint64_t*)((t115 + 0x78)))) = t123;
            t124 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse65))) = t124;
            t125 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse67))) = t125;
            t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse70))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse69))) = t126;
            (*(uint64_t*)((uint64_t*)(_cse72))) = t115;
            (*(uint64_t*)((uint64_t*)(_cse71))) = 0x6213c4a0;
            /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t127 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
            // b203 @0x10000ca0
            (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
            // b209 @0x10000d00
            (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc40;
            // b215 @0x10000d60
            _cse73 = __entry_x25 + 0xf0;
            t132 = (*(uint64_t*)((uint64_t*)(_cse73)));
            _cse74 = __entry_x25 + 0xc8;
            t133 = (*(uint64_t*)((uint64_t*)(_cse74)));
            _cse75 = __entry_x25 + 0xc0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse75)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t133;
            _cse76 = __entry_x25 + 0xd8;
            t134 = (*(uint64_t*)((uint64_t*)(_cse76)));
            _cse77 = __entry_x25 + 0xd0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse77)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t134;
            _cse78 = __entry_x25 + 0xe8;
            t135 = (*(uint64_t*)((uint64_t*)(_cse78)));
            _cse79 = __entry_x25 + 0xe0;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse79)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t135;
            _cse80 = __entry_x25 + 0xf8;
            t136 = (*(uint64_t*)((uint64_t*)(_cse80)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t136;
            t137 = (*(uint64_t*)((uint64_t*)((t132 + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t132)));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t137;
            t138 = (*(uint64_t*)((uint64_t*)((t132 + 0x18))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x10))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t138;
            t139 = (*(uint64_t*)((uint64_t*)((t132 + 0x28))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x20))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t139;
            t140 = (*(uint64_t*)((uint64_t*)((t132 + 0x38))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t132 + 0x30))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t140;
            t141 = (*(uint64_t*)((uint64_t*)((t132 + 0x48))));
            (*(uint64_t*)((uint64_t*)(_cse75))) = (*(uint64_t*)((uint64_t*)((t132 + 0x40))));
            (*(uint64_t*)((uint64_t*)(_cse74))) = t141;
            t142 = (*(uint64_t*)((uint64_t*)((t132 + 0x58))));
            (*(uint64_t*)((uint64_t*)(_cse77))) = (*(uint64_t*)((uint64_t*)((t132 + 0x50))));
            (*(uint64_t*)((uint64_t*)(_cse76))) = t142;
            t143 = (*(uint64_t*)((uint64_t*)((t132 + 0x68))));
            (*(uint64_t*)((uint64_t*)(_cse79))) = (*(uint64_t*)((uint64_t*)((t132 + 0x60))));
            (*(uint64_t*)((uint64_t*)(_cse78))) = t143;
            t144 = (*(uint64_t*)((uint64_t*)((t132 + 0x78))));
            (*(uint64_t*)((uint64_t*)(_cse73))) = (*(uint64_t*)((uint64_t*)((t132 + 0x70))));
            (*(uint64_t*)((uint64_t*)(_cse80))) = t144;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t132;
            /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
            t145 = sub_16e25c(__entry_x27, 0x249, 0x187594, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, 0x171610);
            _cse81 = t136 + 0x10;
            t146 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse81)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse81;
            __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1966 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1964)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b186 @0x10000b90
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c4c0;
          // b192 @0x10000bf0
          t113 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c60c, 0x1a, 0x21b, 0x19, 0x19, 0x1);
          // b198 @0x10000c50
          (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t113 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
          // b204 @0x10000cb0
          (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
          // b210 @0x10000d10
          t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
          (*(uint64_t*)((uint64_t*)((t130 - 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
          // b216 @0x10000d70
          t147 = (*(uint64_t*)((uint64_t*)((t130 - 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t147;
          // b221 @0x10000dc0
          // b226 @0x10000e10
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t147 >> 0x34) - 0x34;
          goto L_0x10000740;
        }
        // b165 @0x10000a40
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
        t4 = t76;
        t5 = 0x0;
        t6 = 0x1a;
        t7 = 0x187594;
        t8 = 0x19;
        t9 = 0x18;
        t10 = 0x0;
        goto L_0x10000890;
      }
      // b144 @0x100008f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
      t4 = t76;
      t5 = 0x0;
      t6 = 0x86;
      t7 = 0x8000000000000000;
      t8 = 0x19;
      t9 = 0x18;
      t10 = 0x0;
      goto L_0x10000890;
    }
    // b132 @0x10000830
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
    t4 = t76;
    _cse83 = t76 >> 0x34;
    _cse82 = _cse83 - 0x1;
    t5 = _cse82;
    t6 = 0x1a;
    t7 = 0x187594;
    t8 = _cse82;
    t9 = 0x18;
    t10 = 0x0;
    goto L_0x10000890;
  }
  // b112 @0x100006f0
L_0x10000740:
  // b117 @0x10000740
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b122 @0x10000790
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b127 @0x100007e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8000000000000000;
  // b133 @0x10000840
  // b139 @0x100008a0
  t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b145 @0x10000900
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t80 << 0xb) | 0x8000000000000000) >> (t99 & 0x1);
  // b150 @0x10000950
  // b155 @0x100009a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1ff8000000000000;
  // b160 @0x100009f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t99 << 0x33) + 0x1ff8000000000000;
  // b166 @0x10000a50
  // b171 @0x10000aa0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t80 >> 0x2d) & 0xfe;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c640;
  // b176 @0x10000af0
  t107 = sub_16e2dc(__entry_x26, __entry_x27, 0x5838c, 0x1d, 0x19, t80 >> 0x2d, 0xfe, 0x21b);
  // b181 @0x10000b40
  t109 = (*(uint16_t*)((uint16_t*)((t107 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  // b187 @0x10000ba0
  t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b193 @0x10000c00
  t114 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b199 @0x10000c60
  // b205 @0x10000cc0
  t129 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b211 @0x10000d20
  // b217 @0x10000d80
  // b222 @0x10000dd0
  // b227 @0x10000e20
  // b231 @0x10000e60
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xc0000000;
  // b235 @0x10000ea0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x0;
  // b239 @0x10000ee0
  // b243 @0x10000f20
  // b247 @0x10000f60
  // b251 @0x10000fa0
  // b255 @0x10000fe0
  // b259 @0x10001020
  // b263 @0x10001060
  // b267 @0x100010a0
  // b271 @0x100010e0
  // b275 @0x10001120
  // b279 @0x10001160
  // b282 @0x10001190
  // b285 @0x100011c0
  // b288 @0x100011f0
  // b291 @0x10001220
  // b294 @0x10001250
  // b297 @0x10001280
  // b299 @0x100012a0
  // b301 @0x100012c0
  // b303 @0x100012e0
  // b305 @0x10001300
  // b306 @0x10001310
  // b307 @0x10001320
  // b308 @0x10001330
  // b309 @0x10001340
  // b310 @0x10001350
  // b311 @0x10001360
  // b312 @0x10001370
  // b313 @0x10001380
  // b314 @0x10001390
  // b315 @0x100013a0
  // b316 @0x100013b0
  // b317 @0x100013c0
  // b318 @0x100013d0
  // b319 @0x100013e0
  // b320 @0x100013f0
  // b321 @0x10001400
  // b322 @0x10001410
  // b323 @0x10001420
  // b324 @0x10001430
  // b325 @0x10001440
  // b326 @0x10001450
  // b327 @0x10001460
  // b328 @0x10001470
  // b329 @0x10001480
  // b330 @0x10001490
  // b331 @0x100014a0
  // b332 @0x100014b0
  // b333 @0x100014c0
  _cse92 = t129 >> 0x20;
  _cse93 = (uint64_t)(t109) << 0x10;
  _cse91 = (_cse92 * _cse93) >> 0x20;
  _cse90 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse91 * _cse93) >> 0x20)))) & 0xffffffff;
  _cse94 = ((_cse90 * _cse93) >> 0x1f) & 0xfffffffe;
  _cse89 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse90 * _cse91) >> 0x1f) & 0xfffffffe) * _cse94) >> 0x20)))) & 0xffffffff) * _cse94) >> 0x1f) & 0xfffffffe;
  _cse88 = ((_cse89 * (t129 & 0xfffffc00)) >> 0x20) + (_cse89 * _cse92);
  _cse87 = _cse88 >> 0x20;
  _cse95 = (uint64_t)((uint32_t)(_cse88)) & 0xffffffff;
  _cse86 = (t111 | 0xc000000000000000) - ((_cse87 * _cse89) + ((_cse95 * _cse89) >> 0x20));
  _cse85 = _cse86 >> 0x20;
  _cse84 = ((((_cse85 * _cse87) + ((((uint64_t)((uint32_t)(_cse86)) & 0xffffffff) * _cse87) >> 0x20)) + ((_cse85 * _cse95) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (_cse84 + (((_cse84 * _cse84) - (t129 << 0x2a)) + _cse84)) + 0x1;
  // b334 @0x100014d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b335 @0x100014e0
  _cse104 = t129 >> 0x20;
  _cse105 = (uint64_t)(t109) << 0x10;
  _cse103 = (_cse104 * _cse105) >> 0x20;
  _cse102 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse103 * _cse105) >> 0x20)))) & 0xffffffff;
  _cse106 = ((_cse102 * _cse105) >> 0x1f) & 0xfffffffe;
  _cse101 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse102 * _cse103) >> 0x1f) & 0xfffffffe) * _cse106) >> 0x20)))) & 0xffffffff) * _cse106) >> 0x1f) & 0xfffffffe;
  _cse100 = ((_cse101 * (t129 & 0xfffffc00)) >> 0x20) + (_cse101 * _cse104);
  _cse99 = _cse100 >> 0x20;
  _cse107 = (uint64_t)((uint32_t)(_cse100)) & 0xffffffff;
  _cse98 = (t111 | 0xc000000000000000) - ((_cse99 * _cse101) + ((_cse107 * _cse101) >> 0x20));
  _cse97 = _cse98 >> 0x20;
  _cse96 = ((((_cse97 * _cse99) + ((((uint64_t)((uint32_t)(_cse98)) & 0xffffffff) * _cse99) >> 0x20)) + ((_cse97 * _cse107) >> 0x20)) - 0x2) >> 0x9;
  if (((_cse96 + (((_cse96 * _cse96) - (t129 << 0x2a)) + _cse96)) + 0x1) != 0x0) {
    // b337 @0x10001500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b336 @0x100014f0
  // b338 @0x10001510
  // b339 @0x10001520
  // b340 @0x10001530
  // b341 @0x10001540
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xfffff00000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfffffffffffff;
  // b342 @0x10001550
  _cse116 = t129 >> 0x20;
  _cse117 = (uint64_t)(t109) << 0x10;
  _cse115 = (_cse116 * _cse117) >> 0x20;
  _cse114 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse115 * _cse117) >> 0x20)))) & 0xffffffff;
  _cse118 = ((_cse114 * _cse117) >> 0x1f) & 0xfffffffe;
  _cse113 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse114 * _cse115) >> 0x1f) & 0xfffffffe) * _cse118) >> 0x20)))) & 0xffffffff) * _cse118) >> 0x1f) & 0xfffffffe;
  _cse112 = ((_cse113 * (t129 & 0xfffffc00)) >> 0x20) + (_cse113 * _cse116);
  _cse111 = _cse112 >> 0x20;
  _cse119 = (uint64_t)((uint32_t)(_cse112)) & 0xffffffff;
  _cse110 = (t111 | 0xc000000000000000) - ((_cse111 * _cse113) + ((_cse119 * _cse113) >> 0x20));
  _cse109 = _cse110 >> 0x20;
  _cse108 = ((((_cse109 * _cse111) + ((((uint64_t)((uint32_t)(_cse110)) & 0xffffffff) * _cse111) >> 0x20)) + ((_cse109 * _cse119) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((((_cse108 * _cse108) - (t129 << 0x2a)) + _cse108) >> 0x3f) + _cse108) & 0xfffffffffffff;
  // b343 @0x10001560
  t159 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  _cse128 = t129 >> 0x20;
  _cse129 = (uint64_t)(t109) << 0x10;
  _cse127 = (_cse128 * _cse129) >> 0x20;
  _cse126 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse127 * _cse129) >> 0x20)))) & 0xffffffff;
  _cse130 = ((_cse126 * _cse129) >> 0x1f) & 0xfffffffe;
  _cse125 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse126 * _cse127) >> 0x1f) & 0xfffffffe) * _cse130) >> 0x20)))) & 0xffffffff) * _cse130) >> 0x1f) & 0xfffffffe;
  _cse124 = ((_cse125 * (t129 & 0xfffffc00)) >> 0x20) + (_cse125 * _cse128);
  _cse123 = _cse124 >> 0x20;
  _cse131 = (uint64_t)((uint32_t)(_cse124)) & 0xffffffff;
  _cse122 = (t111 | 0xc000000000000000) - ((_cse123 * _cse125) + ((_cse131 * _cse125) >> 0x20));
  _cse121 = _cse122 >> 0x20;
  _cse120 = ((((_cse121 * _cse123) + ((((uint64_t)((uint32_t)(_cse122)) & 0xffffffff) * _cse123) >> 0x20)) + ((_cse121 * _cse131) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((t159 - 0x20)))) = ((((((_cse120 * _cse120) - (t129 << 0x2a)) + _cse120) >> 0x3f) + _cse120) & 0xfffffffffffff) | (t114 & (t111 | 0xfff0000000000000));
  // b344 @0x10001570
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t159 - 0x20))));
  // b345 @0x10001580
  t160 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t160 << 0x34;
  // b346 @0x10001590
  _cse140 = t129 >> 0x20;
  _cse141 = (uint64_t)(t109) << 0x10;
  _cse139 = (_cse140 * _cse141) >> 0x20;
  _cse138 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse139 * _cse141) >> 0x20)))) & 0xffffffff;
  _cse142 = ((_cse138 * _cse141) >> 0x1f) & 0xfffffffe;
  _cse137 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse138 * _cse139) >> 0x1f) & 0xfffffffe) * _cse142) >> 0x20)))) & 0xffffffff) * _cse142) >> 0x1f) & 0xfffffffe;
  _cse136 = ((_cse137 * (t129 & 0xfffffc00)) >> 0x20) + (_cse137 * _cse140);
  _cse135 = _cse136 >> 0x20;
  _cse143 = (uint64_t)((uint32_t)(_cse136)) & 0xffffffff;
  _cse134 = (t111 | 0xc000000000000000) - ((_cse135 * _cse137) + ((_cse143 * _cse137) >> 0x20));
  _cse133 = _cse134 >> 0x20;
  _cse132 = ((((_cse133 * _cse135) + ((((uint64_t)((uint32_t)(_cse134)) & 0xffffffff) * _cse135) >> 0x20)) + ((_cse133 * _cse143) >> 0x20)) - 0x2) >> 0x9;
  _cse144 = ((_cse132 * _cse132) - (t129 << 0x2a)) + _cse132;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((_cse132 + _cse144) + 0x1) ^ _cse144;
  // b347 @0x100015a0
  t161 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b348 @0x100015b0
  _cse146 = t160 << 0x34;
  _cse156 = t129 >> 0x20;
  _cse157 = (uint64_t)(t109) << 0x10;
  _cse155 = (_cse156 * _cse157) >> 0x20;
  _cse154 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse155 * _cse157) >> 0x20)))) & 0xffffffff;
  _cse158 = ((_cse154 * _cse157) >> 0x1f) & 0xfffffffe;
  _cse153 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse154 * _cse155) >> 0x1f) & 0xfffffffe) * _cse158) >> 0x20)))) & 0xffffffff) * _cse158) >> 0x1f) & 0xfffffffe;
  _cse152 = ((_cse153 * (t129 & 0xfffffc00)) >> 0x20) + (_cse153 * _cse156);
  _cse151 = _cse152 >> 0x20;
  _cse159 = (uint64_t)((uint32_t)(_cse152)) & 0xffffffff;
  _cse150 = (t111 | 0xc000000000000000) - ((_cse151 * _cse153) + ((_cse159 * _cse153) >> 0x20));
  _cse149 = _cse150 >> 0x20;
  _cse148 = ((((_cse149 * _cse151) + ((((uint64_t)((uint32_t)(_cse150)) & 0xffffffff) * _cse151) >> 0x20)) + ((_cse149 * _cse159) >> 0x20)) - 0x2) >> 0x9;
  _cse160 = ((_cse148 * _cse148) - (t129 << 0x2a)) + _cse148;
  _cse147 = (((_cse148 + _cse160) + 0x1) ^ _cse160) & t161;
  _cse145 = _cse146 | _cse147;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = _cse145;
  (*(uint64_t*)((uint64_t*)((t159 - 0x18)))) = _cse145;
  // b349 @0x100015c0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t159 - 0x18))));
  // b350 @0x100015d0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
  t4 = 0x0;
  t5 = 0x0;
  t6 = 0x2;
  t7 = 0x17dd30;
  t8 = 0x8;
  t9 = 0x0;
  t10 = 0x170798;
L_0x10000890:
  // b138 @0x10000890
  _cse161 = __entry_x25 + 0xf0;
  t84 = (*(uint64_t*)((uint64_t*)(_cse161)));
  _cse162 = __entry_x25 + 0xc8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse162)));
  _cse163 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse163)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t85;
  _cse164 = __entry_x25 + 0xd8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse164)));
  _cse165 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse165)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t86;
  _cse166 = __entry_x25 + 0xe8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse166)));
  _cse167 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse167)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t87;
  _cse168 = __entry_x25 + 0xf8;
  t88 = (*(uint64_t*)((uint64_t*)(_cse168)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t84 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t84)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t84 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t84 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t84 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t84 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t84 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse163))) = (*(uint64_t*)((uint64_t*)((t84 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse162))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t84 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse165))) = (*(uint64_t*)((uint64_t*)((t84 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse164))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t84 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse167))) = (*(uint64_t*)((uint64_t*)((t84 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse166))) = t95;
  t96 = (*(uint64_t*)((uint64_t*)((t84 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse161))) = (*(uint64_t*)((uint64_t*)((t84 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse168))) = t96;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t84;
  t97 = sub_16e25c(__entry_x27, t4, t5, t6, t7, t8, t9, t10);
  _cse169 = t88 + 0x10;
  t98 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse169)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse169;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1214 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1212)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000200:
  // b33 @0x10000200
  if (0x3c600001 <= (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))))) {
    // b38 @0x10000250
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139e00;
    // b44 @0x100002b0
    t33 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c494, 0x18, 0x17a1f4, t26, 0x8, 0x207);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t33;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t33 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139e30;
    // b52 @0x10000330
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c49c, 0x19, /*undef*/0x0, t33, 0x8, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50;
    // b55 @0x10000360
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t50 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b58 @0x10000390
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b61 @0x100003c0
    _cse170 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse170))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse170))))))))));
    // b66 @0x10000410
    _cse171 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse171))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse171)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139e90;
    // b71 @0x10000460
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t53 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4a4, 0x4, /*undef*/0x0, 0x10, 0x8, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53;
    // b76 @0x100004b0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t53 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139ec0;
    // b81 @0x10000500
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4ac, 0x19, /*undef*/0x0, t53, 0x10, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t57;
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t57 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b90 @0x10000590
    _cse172 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse172))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse172))))))))));
    // b94 @0x100005d0
    _cse173 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse173))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse173)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b98 @0x10000610
    _cse174 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse174))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse174))))))))));
    // b102 @0x10000650
    _cse175 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse175))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse175)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139f30;
    // b106 @0x10000690
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t77 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4b4, 0x8, /*undef*/0x0, 0x20, 0x8, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77;
    // b110 @0x100006d0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t77 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139f60;
    // b115 @0x10000720
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4bc, 0x19, /*undef*/0x0, t77, 0x10, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t79;
    // b120 @0x10000770
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t79 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b125 @0x100007c0
    _cse176 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse176))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse176))))))))));
    // b130 @0x10000810
    _cse177 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse177))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse177)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b136 @0x10000870
    _cse178 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse178))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse178))))))))));
    // b142 @0x100008d0
    _cse179 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse179))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse179)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62139fd0;
    // b148 @0x10000930
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4c4, 0x8, /*undef*/0x0, 0x20, 0x8, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101;
    // b153 @0x10000980
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t101 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a000;
    // b158 @0x100009d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t103 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4cc, 0x19, /*undef*/0x0, t101, 0x10, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103;
    // b163 @0x10000a20
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t103 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a030;
    // b169 @0x10000a80
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t105 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4d4, 0x19, /*undef*/0x0, t103, 0x20, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t105;
    // b174 @0x10000ad0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t105 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b179 @0x10000b20
    _cse180 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse180))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse180))))))))));
    // b184 @0x10000b70
    _cse181 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse181))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse181)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b190 @0x10000bd0
    _cse182 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse182))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse182))))))))));
    // b196 @0x10000c30
    _cse183 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse183))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse183)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a0a0;
    // b202 @0x10000c90
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t128 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4dc, 0xa, /*undef*/0x0, 0x28, 0x10, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t128;
    // b208 @0x10000cf0
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))) = (*(uint64_t*)((uint64_t*)((t128 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b214 @0x10000d50
    _cse184 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse184))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse184))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a0e0;
    // b220 @0x10000db0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t149 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c484, 0x19, /*undef*/0x0, t128, 0x20, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149;
    // b225 @0x10000e00
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))) = (*(uint64_t*)((uint64_t*)((t149 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    // b230 @0x10000e50
    _cse185 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse185))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse185)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x20)))))))))));
    // b234 @0x10000e90
    _cse186 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse186))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse186))))))))));
    // b238 @0x10000ed0
    _cse187 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse187))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse187))))))))));
    // b242 @0x10000f10
    _cse188 = (__entry_x24 + 0x10);
    (*(uint64_t*)((uint64_t*)(_cse188))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse188)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x28)))))))))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213a150;
    // b246 @0x10000f50
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t153 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c4f4, 0xa, /*undef*/0x0, 0x28, 0x10, 0x18);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t153;
    // b250 @0x10000f90
    t154 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18)))) = (*(uint64_t*)((uint64_t*)((t153 + t154))));
    // b254 @0x10000fd0
    _cse189 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse189))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse189)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b258 @0x10001010
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t154))));
    // b262 @0x10001050
    _cse190 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse190))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse190)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b266 @0x10001090
    _cse191 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse191))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x18))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse191))))))))));
    // b270 @0x100010d0
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
    // b274 @0x10001110
    (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x10)))))))))));
    // b278 @0x10001150
    t0 = 0x0;
    t1 = 0x0;
    t2 = 0x17dd30;
    t3 = 0x8;
  } else {
    // b39 @0x10000260
    t0 = 0x0;
    t1 = 0x2;
    t2 = 0x0; /* t2: never set up on this edge */
    t3 = 0x207;
  }
L_0x100002c0:
  // b45 @0x100002c0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ac80;
  // b49 @0x10000300
  _cse192 = __entry_x25 + 0xf0;
  t35 = (*(uint64_t*)((uint64_t*)(_cse192)));
  _cse193 = __entry_x25 + 0xc8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse193)));
  _cse194 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse194)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t36;
  _cse195 = __entry_x25 + 0xd8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse195)));
  _cse196 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse196)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t37;
  _cse197 = __entry_x25 + 0xe8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse197)));
  _cse198 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse198)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t38;
  _cse199 = __entry_x25 + 0xf8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse199)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t35 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((t35 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t35 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t35 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t35 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t35 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse194))) = (*(uint64_t*)((uint64_t*)((t35 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse193))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t35 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse196))) = (*(uint64_t*)((uint64_t*)((t35 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse195))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t35 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse198))) = (*(uint64_t*)((uint64_t*)((t35 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse197))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t35 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse192))) = (*(uint64_t*)((uint64_t*)((t35 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse199))) = t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t35;
  t48 = sub_16e25c(__entry_x27, t0, t1, 0x2, t2, 0x8, 0x0, t3);
  _cse200 = t39 + 0x10;
  t49 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse200)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse200;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %427 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%425)), const:i64(0x3)), const:i64(0x63000000))");
}
