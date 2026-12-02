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
  uint64_t t12, t13, t14, t17, t19, t20, t21, t22, t23, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t35, t36, t37, t38, t40;
  uint64_t t41, t42, t47, t51, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t75, t85, t95, t105, t115, t125, _cse0, _cse1;
  uint64_t _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse13;
  uint64_t _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse21, _cse20, _cse26, _cse25, _cse24, _cse23;
  uint64_t _cse22, _cse31, _cse30, _cse29, _cse28, _cse27, _cse36, _cse35, _cse34, _cse33, _cse32, _cse42;
  uint64_t _cse41, _cse40, _cse39, _cse38, _cse43, _cse37, _cse49, _cse48, _cse47, _cse46, _cse45, _cse50;
  uint64_t _cse44, _cse56, _cse55, _cse54, _cse53, _cse52, _cse57, _cse51, _cse63, _cse62, _cse61, _cse60;
  uint64_t _cse59, _cse64, _cse58, _cse71, _cse70, _cse69, _cse68, _cse67, _cse72, _cse66, _cse65, _cse79;
  uint64_t _cse78, _cse77, _cse76, _cse75, _cse80, _cse74, _cse73, _cse87, _cse86, _cse85, _cse84, _cse83;
  uint64_t _cse88, _cse82, _cse81, _cse96, _cse95, _cse94, _cse93, _cse92, _cse97, _cse91, _cse90, _cse89;
  uint64_t _cse105, _cse104, _cse103, _cse102, _cse101, _cse106, _cse100, _cse99, _cse98, _cse114, _cse113, _cse112;
  uint64_t _cse111, _cse110, _cse115, _cse109, _cse108, _cse107, _cse124, _cse123, _cse122, _cse121, _cse120, _cse125;
  uint64_t _cse119, _cse118, _cse117, _cse116, _cse134, _cse133, _cse132, _cse131, _cse130, _cse135, _cse129, _cse128;
  uint64_t _cse127, _cse126, _cse144, _cse143, _cse142, _cse141, _cse140, _cse145, _cse139, _cse138, _cse137, _cse136;
  uint64_t _cse155, _cse154, _cse153, _cse152, _cse151, _cse156, _cse150, _cse149, _cse148, _cse147, _cse146, _cse166;
  uint64_t _cse165, _cse164, _cse163, _cse162, _cse167, _cse161, _cse160, _cse159, _cse158, _cse157, _cse177, _cse176;
  uint64_t _cse175, _cse174, _cse173, _cse178, _cse172, _cse171, _cse170, _cse169, _cse168, _cse189, _cse188, _cse187;
  uint64_t _cse186, _cse185, _cse190, _cse184, _cse183, _cse182, _cse181, _cse180, _cse179, _cse201, _cse200, _cse199;
  uint64_t _cse198, _cse197, _cse202, _cse196, _cse195, _cse194, _cse193, _cse192, _cse191, _cse213, _cse212, _cse211;
  uint64_t _cse210, _cse209, _cse214, _cse208, _cse207, _cse206, _cse205, _cse204, _cse203, _cse226, _cse225, _cse224;
  uint64_t _cse223, _cse222, _cse227, _cse221, _cse220, _cse219, _cse218, _cse217, _cse216, _cse215, _cse239, _cse238;
  uint64_t _cse237, _cse236, _cse235, _cse240, _cse234, _cse233, _cse232, _cse231, _cse230, _cse229, _cse228, _cse252;
  uint64_t _cse251, _cse250, _cse249, _cse248, _cse253, _cse247, _cse246, _cse245, _cse244, _cse243, _cse242, _cse241;
  uint64_t _cse264, _cse263, _cse262, _cse261, _cse260, _cse265, _cse259, _cse258, _cse257, _cse256, _cse255, _cse254;
  uint64_t _cse275, _cse274, _cse273, _cse272, _cse271, _cse276, _cse270, _cse269, _cse268, _cse267, _cse266, _cse285;
  uint64_t _cse284, _cse283, _cse282, _cse281, _cse286, _cse280, _cse279, _cse278, _cse277, _cse294, _cse293, _cse292;
  uint64_t _cse291, _cse290, _cse295, _cse289, _cse288, _cse287, _cse302, _cse301, _cse300, _cse299, _cse298, _cse303;
  uint64_t _cse297, _cse296, _cse308, _cse307, _cse306, _cse305, _cse304, _cse309, _cse310, _cse311, _cse312, _cse313;
  uint64_t _cse314;
  uint32_t t15, t16, t18, t34, t39, t48, t70, t80, t90, t100, t110, t120;
  uint8_t t43, t44, t45, t46, t49, t50, t52, t53, t66, t67, t68, t69;
  uint8_t t71, t72, t73, t74, t76, t77, t78, t79, t81, t82, t83, t84;
  uint8_t t86, t87, t88, t89, t91, t92, t93, t94, t96, t97, t98, t99;
  uint8_t t101, t102, t103, t104, t106, t107, t108, t109, t111, t112, t113, t114;
  uint8_t t116, t117, t118, t119, t121, t122, t123, t124, t126, t127, t128, t129;
  uint8_t t130, t131, t132, t133;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0xb0;
  t1 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t0))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x8)))) = t1;
  t2 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x18)))) = t2;
  t3 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x28)))) = t3;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t0 + 0x38)))) = t4;
  _cse1 = __entry_x25 + 0xc8;
  t5 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x48)))) = t5;
  _cse3 = __entry_x25 + 0xd8;
  t6 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x58)))) = t6;
  _cse5 = __entry_x25 + 0xe8;
  t7 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x68)))) = t7;
  _cse7 = __entry_x25 + 0xf8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t0 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t0 + 0x78)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t0;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t13 | t14;
  // b2 @0x10000010
  t15 = (*(uint32_t*)((uint32_t*)((t14 + t13))));
  t16 = (*(uint32_t*)((uint32_t*)(((t13 | t14) + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t16;
  // b3 @0x10000020
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t15) + ((uint64_t)((t15 >> 0x1f)) & 0xffffffff)))) >> 0x1)));
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1001;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffff9e3779b1;
  // b7 @0x10000060
  if ((int32_t)(t16) >= (int32_t)(((int32_t)((uint32_t)(((uint64_t)(t15) + ((uint64_t)((t15 >> 0x1f)) & 0xffffffff)))) >> 0x1))) {
    // b9 @0x10000080
L_0x100000a0:
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0xfffffffffffffffe;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201d540;
    // b15 @0x100000e0
    _cse10 = t13 | t14;
    _cse9 = t13 | _cse10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    t19 = sub_16e220(__entry_x27, 0x0, _cse9, t13, _cse9, 0xffffffffffffffff, 0x10, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201d540;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bf10;
    // b17 @0x10000100
    _cse11 = __entry_x25 + 0x70;
    t20 = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t20 - 0xb0;
    t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t20 + 0x8)))) = t21;
    t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t20 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t20 + 0x18)))) = t22;
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t20 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t20 + 0x28)))) = t23;
    t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t20 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t20 + 0x38)))) = t24;
    _cse12 = __entry_x25 + 0xc8;
    t25 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t20 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t20 + 0x48)))) = t25;
    _cse14 = __entry_x25 + 0xd8;
    t26 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t20 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t20 + 0x58)))) = t26;
    _cse16 = __entry_x25 + 0xe8;
    t27 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t20 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t20 + 0x68)))) = t27;
    _cse18 = __entry_x25 + 0xf8;
    t28 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t20 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t20 + 0x78)))) = t28;
    t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t29;
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t31;
    (*(uint64_t*)((uint64_t*)(_cse19))) = t20;
    (*(uint64_t*)((uint64_t*)(_cse18))) = 0x6201d540;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t32 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b19 @0x10000120
    t33 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t34 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t33))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t34;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t34 << 0x1)) & 0xffffffff;
    // b23 @0x10000160
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)((t34 << 0x1)) & 0xffffffff)))) * 0x18;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201bf60;
    // b27 @0x100001a0
    _cse21 = (int64_t)((int32_t)((uint32_t)(((uint64_t)((t34 << 0x1)) & 0xffffffff)))) * 0x18;
    _cse20 = t33 | _cse21;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201bf60;
    t35 = sub_161474(__entry_x28, __entry_x27, 0xe, 0x0, t33, 0x19, 0x1b, _cse20);
    if (t35 == 0x0) {
      goto L_0x100001c0;
    }
    goto L_0x100001d0;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t18 = (*(uint32_t*)((uint32_t*)((t17 + t13))));
  // b12 @0x100000b0
  // b14 @0x100000d0
  // b16 @0x100000f0
  // b18 @0x10000110
  // b20 @0x10000130
  // b22 @0x10000150
  // b24 @0x10000170
  // b26 @0x10000190
  // b28 @0x100001b0
  // b31 @0x100001e0
  // b32 @0x100001f0
  // b33 @0x10000200
  // b34 @0x10000210
  t38 = (*(uint64_t*)((uint64_t*)(((t13 | t14) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t38;
  // b35 @0x10000220
  _cse26 = (int64_t)((int32_t)(t18)) * 0x1001;
  _cse25 = ((((uint64_t)(((uint32_t)(_cse26) >> 0x16)) & 0xffffffff) ^ _cse26) & 0xffffffff) * 0x11;
  _cse24 = ((((uint64_t)(((uint32_t)(_cse25) >> 0x9)) & 0xffffffff) ^ _cse25) & 0xffffffff) * 0x401;
  _cse23 = ((((uint64_t)(((uint32_t)(_cse24) >> 0x2)) & 0xffffffff) ^ _cse24) & 0xffffffff) * 0x81;
  _cse22 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse23) >> 0xc)) & 0xffffffff) ^ _cse23) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse22 - ((uint64_t)(((uint32_t)(_cse22) / t15)) * (uint64_t)(t15));
  // b36 @0x10000230
  // b37 @0x10000240
  _cse31 = (int64_t)((int32_t)(t18)) * 0x1001;
  _cse30 = ((((uint64_t)(((uint32_t)(_cse31) >> 0x16)) & 0xffffffff) ^ _cse31) & 0xffffffff) * 0x11;
  _cse29 = ((((uint64_t)(((uint32_t)(_cse30) >> 0x9)) & 0xffffffff) ^ _cse30) & 0xffffffff) * 0x401;
  _cse28 = ((((uint64_t)(((uint32_t)(_cse29) >> 0x2)) & 0xffffffff) ^ _cse29) & 0xffffffff) * 0x81;
  _cse27 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse28) >> 0xc)) & 0xffffffff) ^ _cse28) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse27 - ((uint64_t)(((uint32_t)(_cse27) / t15)) * (uint64_t)(t15)))))) * 0x18;
  // b38 @0x10000250
  // b39 @0x10000260
  _cse36 = (int64_t)((int32_t)(t18)) * 0x1001;
  _cse35 = ((((uint64_t)(((uint32_t)(_cse36) >> 0x16)) & 0xffffffff) ^ _cse36) & 0xffffffff) * 0x11;
  _cse34 = ((((uint64_t)(((uint32_t)(_cse35) >> 0x9)) & 0xffffffff) ^ _cse35) & 0xffffffff) * 0x401;
  _cse33 = ((((uint64_t)(((uint32_t)(_cse34) >> 0x2)) & 0xffffffff) ^ _cse34) & 0xffffffff) * 0x81;
  _cse32 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse33) >> 0xc)) & 0xffffffff) ^ _cse33) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  t39 = (*(uint32_t*)((uint32_t*)(((t38 + ((int64_t)((int32_t)((uint32_t)((_cse32 - ((uint64_t)(((uint32_t)(_cse32) / t15)) * (uint64_t)(t15)))))) * 0x18)) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t39;
  // b40 @0x10000270
  if (t39 == 0x0) {
    // b42 @0x10000290
L_0x100002b0:
    // b44 @0x100002b0
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    if ((uint32_t)(t40) != 0xfffffffe) {
      goto L_0x100002f0;
    }
    // b47 @0x100002e0
    goto L_0x100000a0;
  }
  // b41 @0x10000280
  // b43 @0x100002a0
  if (t39 != 0x1) {
    // b46 @0x100002d0
L_0x10000310:
    // b50 @0x10000310
    // b53 @0x10000340
    // b56 @0x10000370
    // b59 @0x100003a0
    _cse42 = (int64_t)((int32_t)(t18)) * 0x1001;
    _cse41 = ((((uint64_t)(((uint32_t)(_cse42) >> 0x16)) & 0xffffffff) ^ _cse42) & 0xffffffff) * 0x11;
    _cse40 = ((((uint64_t)(((uint32_t)(_cse41) >> 0x9)) & 0xffffffff) ^ _cse41) & 0xffffffff) * 0x401;
    _cse39 = ((((uint64_t)(((uint32_t)(_cse40) >> 0x2)) & 0xffffffff) ^ _cse40) & 0xffffffff) * 0x81;
    _cse38 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse39) >> 0xc)) & 0xffffffff) ^ _cse39) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
    _cse43 = t15;
    _cse37 = (_cse38 - ((uint64_t)(((uint32_t)(_cse38) / t15)) * _cse43)) + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse37 - ((uint64_t)(((int32_t)((uint32_t)(_cse37)) / (int32_t)(t15))) * _cse43);
    // b62 @0x100003d0
    // b65 @0x10000400
    _cse49 = (int64_t)((int32_t)(t18)) * 0x1001;
    _cse48 = ((((uint64_t)(((uint32_t)(_cse49) >> 0x16)) & 0xffffffff) ^ _cse49) & 0xffffffff) * 0x11;
    _cse47 = ((((uint64_t)(((uint32_t)(_cse48) >> 0x9)) & 0xffffffff) ^ _cse48) & 0xffffffff) * 0x401;
    _cse46 = ((((uint64_t)(((uint32_t)(_cse47) >> 0x2)) & 0xffffffff) ^ _cse47) & 0xffffffff) * 0x81;
    _cse45 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse46) >> 0xc)) & 0xffffffff) ^ _cse46) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
    _cse50 = t15;
    _cse44 = (_cse45 - ((uint64_t)(((uint32_t)(_cse45) / t15)) * _cse50)) + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse44 - ((uint64_t)(((int32_t)((uint32_t)(_cse44)) / (int32_t)(t15))) * _cse50))))) * 0x18;
    // b68 @0x10000430
    // b71 @0x10000460
    _cse56 = (int64_t)((int32_t)(t18)) * 0x1001;
    _cse55 = ((((uint64_t)(((uint32_t)(_cse56) >> 0x16)) & 0xffffffff) ^ _cse56) & 0xffffffff) * 0x11;
    _cse54 = ((((uint64_t)(((uint32_t)(_cse55) >> 0x9)) & 0xffffffff) ^ _cse55) & 0xffffffff) * 0x401;
    _cse53 = ((((uint64_t)(((uint32_t)(_cse54) >> 0x2)) & 0xffffffff) ^ _cse54) & 0xffffffff) * 0x81;
    _cse52 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse53) >> 0xc)) & 0xffffffff) ^ _cse53) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
    _cse57 = t15;
    _cse51 = (_cse52 - ((uint64_t)(((uint32_t)(_cse52) / t15)) * _cse57)) + 0x1;
    t48 = (*(uint32_t*)((uint32_t*)(((t38 + ((int64_t)((int32_t)((uint32_t)((_cse51 - ((uint64_t)(((int32_t)((uint32_t)(_cse51)) / (int32_t)(t15))) * _cse57))))) * 0x18)) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t48;
    // b74 @0x10000490
    if (t48 == 0x1) {
      // b78 @0x100004d0
      // b82 @0x10000510
      _cse63 = (int64_t)((int32_t)(t18)) * 0x1001;
      _cse62 = ((((uint64_t)(((uint32_t)(_cse63) >> 0x16)) & 0xffffffff) ^ _cse63) & 0xffffffff) * 0x11;
      _cse61 = ((((uint64_t)(((uint32_t)(_cse62) >> 0x9)) & 0xffffffff) ^ _cse62) & 0xffffffff) * 0x401;
      _cse60 = ((((uint64_t)(((uint32_t)(_cse61) >> 0x2)) & 0xffffffff) ^ _cse61) & 0xffffffff) * 0x81;
      _cse59 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse60) >> 0xc)) & 0xffffffff) ^ _cse60) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
      _cse64 = t15;
      _cse58 = (_cse59 - ((uint64_t)(((uint32_t)(_cse59) / t15)) * _cse64)) + 0x1;
      t51 = (*(uint64_t*)((uint64_t*)((t38 + ((int64_t)((int32_t)((uint32_t)((_cse58 - ((uint64_t)(((int32_t)((uint32_t)(_cse58)) / (int32_t)(t15))) * _cse64))))) * 0x18)))));
      // b87 @0x10000560
      t53 = (*(uint8_t*)((uint8_t*)((t51 + 0x1))));
      // b91 @0x100005a0
      t67 = (*(uint8_t*)((uint8_t*)((t51 + t13))));
      // b94 @0x100005d0
      t68 = (*(uint8_t*)((uint8_t*)((t51 + 0x3))));
      // b97 @0x10000600
      t69 = (*(uint8_t*)((uint8_t*)((t51 + 0x2))));
      // b100 @0x10000630
      // b103 @0x10000660
      // b106 @0x10000690
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t68) << 0x8)) & 0xffffffff) | (uint64_t)(t69))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t67));
      // b112 @0x100006f0
      t71 = (*(uint8_t*)((uint8_t*)((t17 + 0x1))));
      // b114 @0x10000710
      t72 = (*(uint8_t*)((uint8_t*)((t17 + t13))));
      // b117 @0x10000740
      t73 = (*(uint8_t*)((uint8_t*)((t17 + 0x3))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t73;
      // b119 @0x10000760
      t74 = (*(uint8_t*)((uint8_t*)((t17 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t74;
      // b122 @0x10000790
      // b125 @0x100007c0
      // b128 @0x100007f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t73) << 0x8)) & 0xffffffff) | (uint64_t)(t74))) << 0x10)) & 0xffffffff;
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t73) << 0x8)) & 0xffffffff) | (uint64_t)(t74))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t71) << 0x8)) & 0xffffffff) | (uint64_t)(t72));
      // b134 @0x10000850
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t68) << 0x8)) & 0xffffffff) | (uint64_t)(t69))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t67)))) != (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t73) << 0x8)) & 0xffffffff) | (uint64_t)(t74))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t71) << 0x8)) & 0xffffffff) | (uint64_t)(t72))))) {
        // b137 @0x10000880
L_0x10000590:
        // b90 @0x10000590
        // b93 @0x100005c0
        // b96 @0x100005f0
        // b99 @0x10000620
        _cse71 = (int64_t)((int32_t)(t18)) * 0x1001;
        _cse70 = ((((uint64_t)(((uint32_t)(_cse71) >> 0x16)) & 0xffffffff) ^ _cse71) & 0xffffffff) * 0x11;
        _cse69 = ((((uint64_t)(((uint32_t)(_cse70) >> 0x9)) & 0xffffffff) ^ _cse70) & 0xffffffff) * 0x401;
        _cse68 = ((((uint64_t)(((uint32_t)(_cse69) >> 0x2)) & 0xffffffff) ^ _cse69) & 0xffffffff) * 0x81;
        _cse67 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse68) >> 0xc)) & 0xffffffff) ^ _cse68) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
        _cse72 = t15;
        _cse66 = (_cse67 - ((uint64_t)(((uint32_t)(_cse67) / t15)) * _cse72)) + 0x1;
        _cse65 = (_cse66 - ((uint64_t)(((int32_t)((uint32_t)(_cse66)) / (int32_t)(t15))) * _cse72)) + 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse65 - ((uint64_t)(((int32_t)((uint32_t)(_cse65)) / (int32_t)(t15))) * _cse72);
        // b102 @0x10000650
        // b105 @0x10000680
        _cse79 = (int64_t)((int32_t)(t18)) * 0x1001;
        _cse78 = ((((uint64_t)(((uint32_t)(_cse79) >> 0x16)) & 0xffffffff) ^ _cse79) & 0xffffffff) * 0x11;
        _cse77 = ((((uint64_t)(((uint32_t)(_cse78) >> 0x9)) & 0xffffffff) ^ _cse78) & 0xffffffff) * 0x401;
        _cse76 = ((((uint64_t)(((uint32_t)(_cse77) >> 0x2)) & 0xffffffff) ^ _cse77) & 0xffffffff) * 0x81;
        _cse75 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse76) >> 0xc)) & 0xffffffff) ^ _cse76) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
        _cse80 = t15;
        _cse74 = (_cse75 - ((uint64_t)(((uint32_t)(_cse75) / t15)) * _cse80)) + 0x1;
        _cse73 = (_cse74 - ((uint64_t)(((int32_t)((uint32_t)(_cse74)) / (int32_t)(t15))) * _cse80)) + 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse73 - ((uint64_t)(((int32_t)((uint32_t)(_cse73)) / (int32_t)(t15))) * _cse80))))) * 0x18;
        // b109 @0x100006c0
        // b111 @0x100006e0
        _cse87 = (int64_t)((int32_t)(t18)) * 0x1001;
        _cse86 = ((((uint64_t)(((uint32_t)(_cse87) >> 0x16)) & 0xffffffff) ^ _cse87) & 0xffffffff) * 0x11;
        _cse85 = ((((uint64_t)(((uint32_t)(_cse86) >> 0x9)) & 0xffffffff) ^ _cse86) & 0xffffffff) * 0x401;
        _cse84 = ((((uint64_t)(((uint32_t)(_cse85) >> 0x2)) & 0xffffffff) ^ _cse85) & 0xffffffff) * 0x81;
        _cse83 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse84) >> 0xc)) & 0xffffffff) ^ _cse84) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
        _cse88 = t15;
        _cse82 = (_cse83 - ((uint64_t)(((uint32_t)(_cse83) / t15)) * _cse88)) + 0x1;
        _cse81 = (_cse82 - ((uint64_t)(((int32_t)((uint32_t)(_cse82)) / (int32_t)(t15))) * _cse88)) + 0x1;
        t70 = (*(uint32_t*)((uint32_t*)(((t38 + ((int64_t)((int32_t)((uint32_t)((_cse81 - ((uint64_t)(((int32_t)((uint32_t)(_cse81)) / (int32_t)(t15))) * _cse88))))) * 0x18)) + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t70;
        // b113 @0x10000700
        if (t70 != 0x0) {
          // b115 @0x10000720
          // b118 @0x10000750
          if (t70 != 0x1) {
            // b121 @0x10000780
L_0x100007b0:
            // b124 @0x100007b0
            // b127 @0x100007e0
            // b130 @0x10000810
            // b133 @0x10000840
            _cse96 = (int64_t)((int32_t)(t18)) * 0x1001;
            _cse95 = ((((uint64_t)(((uint32_t)(_cse96) >> 0x16)) & 0xffffffff) ^ _cse96) & 0xffffffff) * 0x11;
            _cse94 = ((((uint64_t)(((uint32_t)(_cse95) >> 0x9)) & 0xffffffff) ^ _cse95) & 0xffffffff) * 0x401;
            _cse93 = ((((uint64_t)(((uint32_t)(_cse94) >> 0x2)) & 0xffffffff) ^ _cse94) & 0xffffffff) * 0x81;
            _cse92 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse93) >> 0xc)) & 0xffffffff) ^ _cse93) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
            _cse97 = t15;
            _cse91 = (_cse92 - ((uint64_t)(((uint32_t)(_cse92) / t15)) * _cse97)) + 0x1;
            _cse90 = (_cse91 - ((uint64_t)(((int32_t)((uint32_t)(_cse91)) / (int32_t)(t15))) * _cse97)) + 0x1;
            _cse89 = (_cse90 - ((uint64_t)(((int32_t)((uint32_t)(_cse90)) / (int32_t)(t15))) * _cse97)) + 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse89 - ((uint64_t)(((int32_t)((uint32_t)(_cse89)) / (int32_t)(t15))) * _cse97);
            // b136 @0x10000870
            // b140 @0x100008b0
            _cse105 = (int64_t)((int32_t)(t18)) * 0x1001;
            _cse104 = ((((uint64_t)(((uint32_t)(_cse105) >> 0x16)) & 0xffffffff) ^ _cse105) & 0xffffffff) * 0x11;
            _cse103 = ((((uint64_t)(((uint32_t)(_cse104) >> 0x9)) & 0xffffffff) ^ _cse104) & 0xffffffff) * 0x401;
            _cse102 = ((((uint64_t)(((uint32_t)(_cse103) >> 0x2)) & 0xffffffff) ^ _cse103) & 0xffffffff) * 0x81;
            _cse101 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse102) >> 0xc)) & 0xffffffff) ^ _cse102) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
            _cse106 = t15;
            _cse100 = (_cse101 - ((uint64_t)(((uint32_t)(_cse101) / t15)) * _cse106)) + 0x1;
            _cse99 = (_cse100 - ((uint64_t)(((int32_t)((uint32_t)(_cse100)) / (int32_t)(t15))) * _cse106)) + 0x1;
            _cse98 = (_cse99 - ((uint64_t)(((int32_t)((uint32_t)(_cse99)) / (int32_t)(t15))) * _cse106)) + 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse98 - ((uint64_t)(((int32_t)((uint32_t)(_cse98)) / (int32_t)(t15))) * _cse106))))) * 0x18;
            // b142 @0x100008d0
            // b144 @0x100008f0
            _cse114 = (int64_t)((int32_t)(t18)) * 0x1001;
            _cse113 = ((((uint64_t)(((uint32_t)(_cse114) >> 0x16)) & 0xffffffff) ^ _cse114) & 0xffffffff) * 0x11;
            _cse112 = ((((uint64_t)(((uint32_t)(_cse113) >> 0x9)) & 0xffffffff) ^ _cse113) & 0xffffffff) * 0x401;
            _cse111 = ((((uint64_t)(((uint32_t)(_cse112) >> 0x2)) & 0xffffffff) ^ _cse112) & 0xffffffff) * 0x81;
            _cse110 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse111) >> 0xc)) & 0xffffffff) ^ _cse111) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
            _cse115 = t15;
            _cse109 = (_cse110 - ((uint64_t)(((uint32_t)(_cse110) / t15)) * _cse115)) + 0x1;
            _cse108 = (_cse109 - ((uint64_t)(((int32_t)((uint32_t)(_cse109)) / (int32_t)(t15))) * _cse115)) + 0x1;
            _cse107 = (_cse108 - ((uint64_t)(((int32_t)((uint32_t)(_cse108)) / (int32_t)(t15))) * _cse115)) + 0x1;
            t80 = (*(uint32_t*)((uint32_t*)(((t38 + ((int64_t)((int32_t)((uint32_t)((_cse107 - ((uint64_t)(((int32_t)((uint32_t)(_cse107)) / (int32_t)(t15))) * _cse115))))) * 0x18)) + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t80;
            // b146 @0x10000910
            if (t80 != 0x0) {
              // b148 @0x10000930
              // b151 @0x10000960
              if (t80 != 0x1) {
                // b154 @0x10000990
L_0x100009c0:
                // b157 @0x100009c0
                // b160 @0x100009f0
                // b163 @0x10000a20
                // b166 @0x10000a50
                _cse124 = (int64_t)((int32_t)(t18)) * 0x1001;
                _cse123 = ((((uint64_t)(((uint32_t)(_cse124) >> 0x16)) & 0xffffffff) ^ _cse124) & 0xffffffff) * 0x11;
                _cse122 = ((((uint64_t)(((uint32_t)(_cse123) >> 0x9)) & 0xffffffff) ^ _cse123) & 0xffffffff) * 0x401;
                _cse121 = ((((uint64_t)(((uint32_t)(_cse122) >> 0x2)) & 0xffffffff) ^ _cse122) & 0xffffffff) * 0x81;
                _cse120 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse121) >> 0xc)) & 0xffffffff) ^ _cse121) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                _cse125 = t15;
                _cse119 = (_cse120 - ((uint64_t)(((uint32_t)(_cse120) / t15)) * _cse125)) + 0x1;
                _cse118 = (_cse119 - ((uint64_t)(((int32_t)((uint32_t)(_cse119)) / (int32_t)(t15))) * _cse125)) + 0x1;
                _cse117 = (_cse118 - ((uint64_t)(((int32_t)((uint32_t)(_cse118)) / (int32_t)(t15))) * _cse125)) + 0x1;
                _cse116 = (_cse117 - ((uint64_t)(((int32_t)((uint32_t)(_cse117)) / (int32_t)(t15))) * _cse125)) + 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse116 - ((uint64_t)(((int32_t)((uint32_t)(_cse116)) / (int32_t)(t15))) * _cse125);
                // b169 @0x10000a80
                // b172 @0x10000ab0
                _cse134 = (int64_t)((int32_t)(t18)) * 0x1001;
                _cse133 = ((((uint64_t)(((uint32_t)(_cse134) >> 0x16)) & 0xffffffff) ^ _cse134) & 0xffffffff) * 0x11;
                _cse132 = ((((uint64_t)(((uint32_t)(_cse133) >> 0x9)) & 0xffffffff) ^ _cse133) & 0xffffffff) * 0x401;
                _cse131 = ((((uint64_t)(((uint32_t)(_cse132) >> 0x2)) & 0xffffffff) ^ _cse132) & 0xffffffff) * 0x81;
                _cse130 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse131) >> 0xc)) & 0xffffffff) ^ _cse131) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                _cse135 = t15;
                _cse129 = (_cse130 - ((uint64_t)(((uint32_t)(_cse130) / t15)) * _cse135)) + 0x1;
                _cse128 = (_cse129 - ((uint64_t)(((int32_t)((uint32_t)(_cse129)) / (int32_t)(t15))) * _cse135)) + 0x1;
                _cse127 = (_cse128 - ((uint64_t)(((int32_t)((uint32_t)(_cse128)) / (int32_t)(t15))) * _cse135)) + 0x1;
                _cse126 = (_cse127 - ((uint64_t)(((int32_t)((uint32_t)(_cse127)) / (int32_t)(t15))) * _cse135)) + 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse126 - ((uint64_t)(((int32_t)((uint32_t)(_cse126)) / (int32_t)(t15))) * _cse135))))) * 0x18;
                // b176 @0x10000af0
                // b178 @0x10000b10
                _cse144 = (int64_t)((int32_t)(t18)) * 0x1001;
                _cse143 = ((((uint64_t)(((uint32_t)(_cse144) >> 0x16)) & 0xffffffff) ^ _cse144) & 0xffffffff) * 0x11;
                _cse142 = ((((uint64_t)(((uint32_t)(_cse143) >> 0x9)) & 0xffffffff) ^ _cse143) & 0xffffffff) * 0x401;
                _cse141 = ((((uint64_t)(((uint32_t)(_cse142) >> 0x2)) & 0xffffffff) ^ _cse142) & 0xffffffff) * 0x81;
                _cse140 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse141) >> 0xc)) & 0xffffffff) ^ _cse141) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                _cse145 = t15;
                _cse139 = (_cse140 - ((uint64_t)(((uint32_t)(_cse140) / t15)) * _cse145)) + 0x1;
                _cse138 = (_cse139 - ((uint64_t)(((int32_t)((uint32_t)(_cse139)) / (int32_t)(t15))) * _cse145)) + 0x1;
                _cse137 = (_cse138 - ((uint64_t)(((int32_t)((uint32_t)(_cse138)) / (int32_t)(t15))) * _cse145)) + 0x1;
                _cse136 = (_cse137 - ((uint64_t)(((int32_t)((uint32_t)(_cse137)) / (int32_t)(t15))) * _cse145)) + 0x1;
                t90 = (*(uint32_t*)((uint32_t*)(((t38 + ((int64_t)((int32_t)((uint32_t)((_cse136 - ((uint64_t)(((int32_t)((uint32_t)(_cse136)) / (int32_t)(t15))) * _cse145))))) * 0x18)) + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t90;
                // b180 @0x10000b30
                if (t90 != 0x0) {
                  // b182 @0x10000b50
                  // b185 @0x10000b80
                  if (t90 != 0x1) {
                    // b188 @0x10000bb0
L_0x10000be0:
                    // b191 @0x10000be0
                    // b194 @0x10000c10
                    // b197 @0x10000c40
                    // b200 @0x10000c70
                    _cse155 = (int64_t)((int32_t)(t18)) * 0x1001;
                    _cse154 = ((((uint64_t)(((uint32_t)(_cse155) >> 0x16)) & 0xffffffff) ^ _cse155) & 0xffffffff) * 0x11;
                    _cse153 = ((((uint64_t)(((uint32_t)(_cse154) >> 0x9)) & 0xffffffff) ^ _cse154) & 0xffffffff) * 0x401;
                    _cse152 = ((((uint64_t)(((uint32_t)(_cse153) >> 0x2)) & 0xffffffff) ^ _cse153) & 0xffffffff) * 0x81;
                    _cse151 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse152) >> 0xc)) & 0xffffffff) ^ _cse152) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                    _cse156 = t15;
                    _cse150 = (_cse151 - ((uint64_t)(((uint32_t)(_cse151) / t15)) * _cse156)) + 0x1;
                    _cse149 = (_cse150 - ((uint64_t)(((int32_t)((uint32_t)(_cse150)) / (int32_t)(t15))) * _cse156)) + 0x1;
                    _cse148 = (_cse149 - ((uint64_t)(((int32_t)((uint32_t)(_cse149)) / (int32_t)(t15))) * _cse156)) + 0x1;
                    _cse147 = (_cse148 - ((uint64_t)(((int32_t)((uint32_t)(_cse148)) / (int32_t)(t15))) * _cse156)) + 0x1;
                    _cse146 = (_cse147 - ((uint64_t)(((int32_t)((uint32_t)(_cse147)) / (int32_t)(t15))) * _cse156)) + 0x1;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse146 - ((uint64_t)(((int32_t)((uint32_t)(_cse146)) / (int32_t)(t15))) * _cse156);
                    // b203 @0x10000ca0
                    // b206 @0x10000cd0
                    _cse166 = (int64_t)((int32_t)(t18)) * 0x1001;
                    _cse165 = ((((uint64_t)(((uint32_t)(_cse166) >> 0x16)) & 0xffffffff) ^ _cse166) & 0xffffffff) * 0x11;
                    _cse164 = ((((uint64_t)(((uint32_t)(_cse165) >> 0x9)) & 0xffffffff) ^ _cse165) & 0xffffffff) * 0x401;
                    _cse163 = ((((uint64_t)(((uint32_t)(_cse164) >> 0x2)) & 0xffffffff) ^ _cse164) & 0xffffffff) * 0x81;
                    _cse162 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse163) >> 0xc)) & 0xffffffff) ^ _cse163) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                    _cse167 = t15;
                    _cse161 = (_cse162 - ((uint64_t)(((uint32_t)(_cse162) / t15)) * _cse167)) + 0x1;
                    _cse160 = (_cse161 - ((uint64_t)(((int32_t)((uint32_t)(_cse161)) / (int32_t)(t15))) * _cse167)) + 0x1;
                    _cse159 = (_cse160 - ((uint64_t)(((int32_t)((uint32_t)(_cse160)) / (int32_t)(t15))) * _cse167)) + 0x1;
                    _cse158 = (_cse159 - ((uint64_t)(((int32_t)((uint32_t)(_cse159)) / (int32_t)(t15))) * _cse167)) + 0x1;
                    _cse157 = (_cse158 - ((uint64_t)(((int32_t)((uint32_t)(_cse158)) / (int32_t)(t15))) * _cse167)) + 0x1;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse157 - ((uint64_t)(((int32_t)((uint32_t)(_cse157)) / (int32_t)(t15))) * _cse167))))) * 0x18;
                    // b210 @0x10000d10
                    // b212 @0x10000d30
                    _cse177 = (int64_t)((int32_t)(t18)) * 0x1001;
                    _cse176 = ((((uint64_t)(((uint32_t)(_cse177) >> 0x16)) & 0xffffffff) ^ _cse177) & 0xffffffff) * 0x11;
                    _cse175 = ((((uint64_t)(((uint32_t)(_cse176) >> 0x9)) & 0xffffffff) ^ _cse176) & 0xffffffff) * 0x401;
                    _cse174 = ((((uint64_t)(((uint32_t)(_cse175) >> 0x2)) & 0xffffffff) ^ _cse175) & 0xffffffff) * 0x81;
                    _cse173 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse174) >> 0xc)) & 0xffffffff) ^ _cse174) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                    _cse178 = t15;
                    _cse172 = (_cse173 - ((uint64_t)(((uint32_t)(_cse173) / t15)) * _cse178)) + 0x1;
                    _cse171 = (_cse172 - ((uint64_t)(((int32_t)((uint32_t)(_cse172)) / (int32_t)(t15))) * _cse178)) + 0x1;
                    _cse170 = (_cse171 - ((uint64_t)(((int32_t)((uint32_t)(_cse171)) / (int32_t)(t15))) * _cse178)) + 0x1;
                    _cse169 = (_cse170 - ((uint64_t)(((int32_t)((uint32_t)(_cse170)) / (int32_t)(t15))) * _cse178)) + 0x1;
                    _cse168 = (_cse169 - ((uint64_t)(((int32_t)((uint32_t)(_cse169)) / (int32_t)(t15))) * _cse178)) + 0x1;
                    t100 = (*(uint32_t*)((uint32_t*)(((t38 + ((int64_t)((int32_t)((uint32_t)((_cse168 - ((uint64_t)(((int32_t)((uint32_t)(_cse168)) / (int32_t)(t15))) * _cse178))))) * 0x18)) + 0x8))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t100;
                    // b214 @0x10000d50
                    if (t100 != 0x0) {
                      // b216 @0x10000d70
                      // b219 @0x10000da0
                      if (t100 != 0x1) {
                        // b222 @0x10000dd0
L_0x10000e00:
                        // b225 @0x10000e00
                        // b228 @0x10000e30
                        // b231 @0x10000e60
                        // b234 @0x10000e90
                        _cse189 = (int64_t)((int32_t)(t18)) * 0x1001;
                        _cse188 = ((((uint64_t)(((uint32_t)(_cse189) >> 0x16)) & 0xffffffff) ^ _cse189) & 0xffffffff) * 0x11;
                        _cse187 = ((((uint64_t)(((uint32_t)(_cse188) >> 0x9)) & 0xffffffff) ^ _cse188) & 0xffffffff) * 0x401;
                        _cse186 = ((((uint64_t)(((uint32_t)(_cse187) >> 0x2)) & 0xffffffff) ^ _cse187) & 0xffffffff) * 0x81;
                        _cse185 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse186) >> 0xc)) & 0xffffffff) ^ _cse186) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                        _cse190 = t15;
                        _cse184 = (_cse185 - ((uint64_t)(((uint32_t)(_cse185) / t15)) * _cse190)) + 0x1;
                        _cse183 = (_cse184 - ((uint64_t)(((int32_t)((uint32_t)(_cse184)) / (int32_t)(t15))) * _cse190)) + 0x1;
                        _cse182 = (_cse183 - ((uint64_t)(((int32_t)((uint32_t)(_cse183)) / (int32_t)(t15))) * _cse190)) + 0x1;
                        _cse181 = (_cse182 - ((uint64_t)(((int32_t)((uint32_t)(_cse182)) / (int32_t)(t15))) * _cse190)) + 0x1;
                        _cse180 = (_cse181 - ((uint64_t)(((int32_t)((uint32_t)(_cse181)) / (int32_t)(t15))) * _cse190)) + 0x1;
                        _cse179 = (_cse180 - ((uint64_t)(((int32_t)((uint32_t)(_cse180)) / (int32_t)(t15))) * _cse190)) + 0x1;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse179 - ((uint64_t)(((int32_t)((uint32_t)(_cse179)) / (int32_t)(t15))) * _cse190);
                        // b237 @0x10000ec0
                        // b240 @0x10000ef0
                        _cse201 = (int64_t)((int32_t)(t18)) * 0x1001;
                        _cse200 = ((((uint64_t)(((uint32_t)(_cse201) >> 0x16)) & 0xffffffff) ^ _cse201) & 0xffffffff) * 0x11;
                        _cse199 = ((((uint64_t)(((uint32_t)(_cse200) >> 0x9)) & 0xffffffff) ^ _cse200) & 0xffffffff) * 0x401;
                        _cse198 = ((((uint64_t)(((uint32_t)(_cse199) >> 0x2)) & 0xffffffff) ^ _cse199) & 0xffffffff) * 0x81;
                        _cse197 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse198) >> 0xc)) & 0xffffffff) ^ _cse198) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                        _cse202 = t15;
                        _cse196 = (_cse197 - ((uint64_t)(((uint32_t)(_cse197) / t15)) * _cse202)) + 0x1;
                        _cse195 = (_cse196 - ((uint64_t)(((int32_t)((uint32_t)(_cse196)) / (int32_t)(t15))) * _cse202)) + 0x1;
                        _cse194 = (_cse195 - ((uint64_t)(((int32_t)((uint32_t)(_cse195)) / (int32_t)(t15))) * _cse202)) + 0x1;
                        _cse193 = (_cse194 - ((uint64_t)(((int32_t)((uint32_t)(_cse194)) / (int32_t)(t15))) * _cse202)) + 0x1;
                        _cse192 = (_cse193 - ((uint64_t)(((int32_t)((uint32_t)(_cse193)) / (int32_t)(t15))) * _cse202)) + 0x1;
                        _cse191 = (_cse192 - ((uint64_t)(((int32_t)((uint32_t)(_cse192)) / (int32_t)(t15))) * _cse202)) + 0x1;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse191 - ((uint64_t)(((int32_t)((uint32_t)(_cse191)) / (int32_t)(t15))) * _cse202))))) * 0x18;
                        // b244 @0x10000f30
                        // b246 @0x10000f50
                        _cse213 = (int64_t)((int32_t)(t18)) * 0x1001;
                        _cse212 = ((((uint64_t)(((uint32_t)(_cse213) >> 0x16)) & 0xffffffff) ^ _cse213) & 0xffffffff) * 0x11;
                        _cse211 = ((((uint64_t)(((uint32_t)(_cse212) >> 0x9)) & 0xffffffff) ^ _cse212) & 0xffffffff) * 0x401;
                        _cse210 = ((((uint64_t)(((uint32_t)(_cse211) >> 0x2)) & 0xffffffff) ^ _cse211) & 0xffffffff) * 0x81;
                        _cse209 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse210) >> 0xc)) & 0xffffffff) ^ _cse210) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                        _cse214 = t15;
                        _cse208 = (_cse209 - ((uint64_t)(((uint32_t)(_cse209) / t15)) * _cse214)) + 0x1;
                        _cse207 = (_cse208 - ((uint64_t)(((int32_t)((uint32_t)(_cse208)) / (int32_t)(t15))) * _cse214)) + 0x1;
                        _cse206 = (_cse207 - ((uint64_t)(((int32_t)((uint32_t)(_cse207)) / (int32_t)(t15))) * _cse214)) + 0x1;
                        _cse205 = (_cse206 - ((uint64_t)(((int32_t)((uint32_t)(_cse206)) / (int32_t)(t15))) * _cse214)) + 0x1;
                        _cse204 = (_cse205 - ((uint64_t)(((int32_t)((uint32_t)(_cse205)) / (int32_t)(t15))) * _cse214)) + 0x1;
                        _cse203 = (_cse204 - ((uint64_t)(((int32_t)((uint32_t)(_cse204)) / (int32_t)(t15))) * _cse214)) + 0x1;
                        t110 = (*(uint32_t*)((uint32_t*)(((t38 + ((int64_t)((int32_t)((uint32_t)((_cse203 - ((uint64_t)(((int32_t)((uint32_t)(_cse203)) / (int32_t)(t15))) * _cse214))))) * 0x18)) + 0x8))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t110;
                        // b248 @0x10000f70
                        if (t110 != 0x0) {
                          // b250 @0x10000f90
                          // b253 @0x10000fc0
                          if (t110 != 0x1) {
                            // b256 @0x10000ff0
L_0x10001020:
                            // b259 @0x10001020
                            // b262 @0x10001050
                            // b265 @0x10001080
                            // b268 @0x100010b0
                            _cse226 = (int64_t)((int32_t)(t18)) * 0x1001;
                            _cse225 = ((((uint64_t)(((uint32_t)(_cse226) >> 0x16)) & 0xffffffff) ^ _cse226) & 0xffffffff) * 0x11;
                            _cse224 = ((((uint64_t)(((uint32_t)(_cse225) >> 0x9)) & 0xffffffff) ^ _cse225) & 0xffffffff) * 0x401;
                            _cse223 = ((((uint64_t)(((uint32_t)(_cse224) >> 0x2)) & 0xffffffff) ^ _cse224) & 0xffffffff) * 0x81;
                            _cse222 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse223) >> 0xc)) & 0xffffffff) ^ _cse223) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                            _cse227 = t15;
                            _cse221 = (_cse222 - ((uint64_t)(((uint32_t)(_cse222) / t15)) * _cse227)) + 0x1;
                            _cse220 = (_cse221 - ((uint64_t)(((int32_t)((uint32_t)(_cse221)) / (int32_t)(t15))) * _cse227)) + 0x1;
                            _cse219 = (_cse220 - ((uint64_t)(((int32_t)((uint32_t)(_cse220)) / (int32_t)(t15))) * _cse227)) + 0x1;
                            _cse218 = (_cse219 - ((uint64_t)(((int32_t)((uint32_t)(_cse219)) / (int32_t)(t15))) * _cse227)) + 0x1;
                            _cse217 = (_cse218 - ((uint64_t)(((int32_t)((uint32_t)(_cse218)) / (int32_t)(t15))) * _cse227)) + 0x1;
                            _cse216 = (_cse217 - ((uint64_t)(((int32_t)((uint32_t)(_cse217)) / (int32_t)(t15))) * _cse227)) + 0x1;
                            _cse215 = (_cse216 - ((uint64_t)(((int32_t)((uint32_t)(_cse216)) / (int32_t)(t15))) * _cse227)) + 0x1;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse215 - ((uint64_t)(((int32_t)((uint32_t)(_cse215)) / (int32_t)(t15))) * _cse227);
                            // b271 @0x100010e0
                            // b274 @0x10001110
                            // b278 @0x10001150
                            // b280 @0x10001170
                            _cse239 = (int64_t)((int32_t)(t18)) * 0x1001;
                            _cse238 = ((((uint64_t)(((uint32_t)(_cse239) >> 0x16)) & 0xffffffff) ^ _cse239) & 0xffffffff) * 0x11;
                            _cse237 = ((((uint64_t)(((uint32_t)(_cse238) >> 0x9)) & 0xffffffff) ^ _cse238) & 0xffffffff) * 0x401;
                            _cse236 = ((((uint64_t)(((uint32_t)(_cse237) >> 0x2)) & 0xffffffff) ^ _cse237) & 0xffffffff) * 0x81;
                            _cse235 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse236) >> 0xc)) & 0xffffffff) ^ _cse236) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                            _cse240 = t15;
                            _cse234 = (_cse235 - ((uint64_t)(((uint32_t)(_cse235) / t15)) * _cse240)) + 0x1;
                            _cse233 = (_cse234 - ((uint64_t)(((int32_t)((uint32_t)(_cse234)) / (int32_t)(t15))) * _cse240)) + 0x1;
                            _cse232 = (_cse233 - ((uint64_t)(((int32_t)((uint32_t)(_cse233)) / (int32_t)(t15))) * _cse240)) + 0x1;
                            _cse231 = (_cse232 - ((uint64_t)(((int32_t)((uint32_t)(_cse232)) / (int32_t)(t15))) * _cse240)) + 0x1;
                            _cse230 = (_cse231 - ((uint64_t)(((int32_t)((uint32_t)(_cse231)) / (int32_t)(t15))) * _cse240)) + 0x1;
                            _cse229 = (_cse230 - ((uint64_t)(((int32_t)((uint32_t)(_cse230)) / (int32_t)(t15))) * _cse240)) + 0x1;
                            _cse228 = (_cse229 - ((uint64_t)(((int32_t)((uint32_t)(_cse229)) / (int32_t)(t15))) * _cse240)) + 0x1;
                            t120 = (*(uint32_t*)((uint32_t*)(((t38 + ((int64_t)((int32_t)((uint32_t)((_cse228 - ((uint64_t)(((int32_t)((uint32_t)(_cse228)) / (int32_t)(t15))) * _cse240))))) * 0x18)) + 0x8))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t120;
                            // b282 @0x10001190
                            if (t120 != 0x0) {
                              // b284 @0x100011b0
                              // b287 @0x100011e0
                              if (t120 == 0x1) {
                                // b289 @0x10001200
                                // b292 @0x10001230
                                _cse252 = (int64_t)((int32_t)(t18)) * 0x1001;
                                _cse251 = ((((uint64_t)(((uint32_t)(_cse252) >> 0x16)) & 0xffffffff) ^ _cse252) & 0xffffffff) * 0x11;
                                _cse250 = ((((uint64_t)(((uint32_t)(_cse251) >> 0x9)) & 0xffffffff) ^ _cse251) & 0xffffffff) * 0x401;
                                _cse249 = ((((uint64_t)(((uint32_t)(_cse250) >> 0x2)) & 0xffffffff) ^ _cse250) & 0xffffffff) * 0x81;
                                _cse248 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse249) >> 0xc)) & 0xffffffff) ^ _cse249) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                                _cse253 = t15;
                                _cse247 = (_cse248 - ((uint64_t)(((uint32_t)(_cse248) / t15)) * _cse253)) + 0x1;
                                _cse246 = (_cse247 - ((uint64_t)(((int32_t)((uint32_t)(_cse247)) / (int32_t)(t15))) * _cse253)) + 0x1;
                                _cse245 = (_cse246 - ((uint64_t)(((int32_t)((uint32_t)(_cse246)) / (int32_t)(t15))) * _cse253)) + 0x1;
                                _cse244 = (_cse245 - ((uint64_t)(((int32_t)((uint32_t)(_cse245)) / (int32_t)(t15))) * _cse253)) + 0x1;
                                _cse243 = (_cse244 - ((uint64_t)(((int32_t)((uint32_t)(_cse244)) / (int32_t)(t15))) * _cse253)) + 0x1;
                                _cse242 = (_cse243 - ((uint64_t)(((int32_t)((uint32_t)(_cse243)) / (int32_t)(t15))) * _cse253)) + 0x1;
                                _cse241 = (_cse242 - ((uint64_t)(((int32_t)((uint32_t)(_cse242)) / (int32_t)(t15))) * _cse253)) + 0x1;
                                t125 = (*(uint64_t*)((uint64_t*)((t38 + ((int64_t)((int32_t)((uint32_t)((_cse241 - ((uint64_t)(((int32_t)((uint32_t)(_cse241)) / (int32_t)(t15))) * _cse253))))) * 0x18)))));
                                // b294 @0x10001250
                                t126 = (*(uint8_t*)((uint8_t*)((t125 + 0x1))));
                                // b296 @0x10001270
                                t127 = (*(uint8_t*)((uint8_t*)((t125 + t13))));
                                // b298 @0x10001290
                                t128 = (*(uint8_t*)((uint8_t*)((t125 + 0x3))));
                                // b300 @0x100012b0
                                t129 = (*(uint8_t*)((uint8_t*)((t125 + 0x2))));
                                // b302 @0x100012d0
                                // b305 @0x10001300
                                // b306 @0x10001310
                                // b307 @0x10001320
                                // b308 @0x10001330
                                t130 = (*(uint8_t*)((uint8_t*)((t17 + 0x1))));
                                // b309 @0x10001340
                                t131 = (*(uint8_t*)((uint8_t*)((t17 + t13))));
                                // b310 @0x10001350
                                t132 = (*(uint8_t*)((uint8_t*)((t17 + 0x3))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t132;
                                // b311 @0x10001360
                                t133 = (*(uint8_t*)((uint8_t*)((t17 + 0x2))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t133;
                                // b312 @0x10001370
                                // b313 @0x10001380
                                // b314 @0x10001390
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t132) << 0x8)) & 0xffffffff) | (uint64_t)(t133))) << 0x10)) & 0xffffffff;
                                // b315 @0x100013a0
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t132) << 0x8)) & 0xffffffff) | (uint64_t)(t133))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t130) << 0x8)) & 0xffffffff) | (uint64_t)(t131));
                                // b316 @0x100013b0
                                if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t128) << 0x8)) & 0xffffffff) | (uint64_t)(t129))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t126) << 0x8)) & 0xffffffff) | (uint64_t)(t127)))) != (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t132) << 0x8)) & 0xffffffff) | (uint64_t)(t133))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t130) << 0x8)) & 0xffffffff) | (uint64_t)(t131))))) {
                                  // b317 @0x100013c0
                                  // b319 @0x100013e0
                                  goto L_0x100000a0;
                                }
                                // b318 @0x100013d0
                                goto L_0x100002b0;
                              }
                              // b290 @0x10001210
                              goto L_0x100000a0;
                            }
                            // b285 @0x100011c0
                            goto L_0x100002b0;
                          }
                          // b255 @0x10000fe0
                          // b258 @0x10001010
                          _cse264 = (int64_t)((int32_t)(t18)) * 0x1001;
                          _cse263 = ((((uint64_t)(((uint32_t)(_cse264) >> 0x16)) & 0xffffffff) ^ _cse264) & 0xffffffff) * 0x11;
                          _cse262 = ((((uint64_t)(((uint32_t)(_cse263) >> 0x9)) & 0xffffffff) ^ _cse263) & 0xffffffff) * 0x401;
                          _cse261 = ((((uint64_t)(((uint32_t)(_cse262) >> 0x2)) & 0xffffffff) ^ _cse262) & 0xffffffff) * 0x81;
                          _cse260 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse261) >> 0xc)) & 0xffffffff) ^ _cse261) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                          _cse265 = t15;
                          _cse259 = (_cse260 - ((uint64_t)(((uint32_t)(_cse260) / t15)) * _cse265)) + 0x1;
                          _cse258 = (_cse259 - ((uint64_t)(((int32_t)((uint32_t)(_cse259)) / (int32_t)(t15))) * _cse265)) + 0x1;
                          _cse257 = (_cse258 - ((uint64_t)(((int32_t)((uint32_t)(_cse258)) / (int32_t)(t15))) * _cse265)) + 0x1;
                          _cse256 = (_cse257 - ((uint64_t)(((int32_t)((uint32_t)(_cse257)) / (int32_t)(t15))) * _cse265)) + 0x1;
                          _cse255 = (_cse256 - ((uint64_t)(((int32_t)((uint32_t)(_cse256)) / (int32_t)(t15))) * _cse265)) + 0x1;
                          _cse254 = (_cse255 - ((uint64_t)(((int32_t)((uint32_t)(_cse255)) / (int32_t)(t15))) * _cse265)) + 0x1;
                          t115 = (*(uint64_t*)((uint64_t*)((t38 + ((int64_t)((int32_t)((uint32_t)((_cse254 - ((uint64_t)(((int32_t)((uint32_t)(_cse254)) / (int32_t)(t15))) * _cse265))))) * 0x18)))));
                          // b261 @0x10001040
                          t116 = (*(uint8_t*)((uint8_t*)((t115 + 0x1))));
                          // b264 @0x10001070
                          t117 = (*(uint8_t*)((uint8_t*)((t115 + t13))));
                          // b267 @0x100010a0
                          t118 = (*(uint8_t*)((uint8_t*)((t115 + 0x3))));
                          // b270 @0x100010d0
                          t119 = (*(uint8_t*)((uint8_t*)((t115 + 0x2))));
                          // b273 @0x10001100
                          // b277 @0x10001140
                          // b279 @0x10001160
                          // b281 @0x10001180
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t118) << 0x8)) & 0xffffffff) | (uint64_t)(t119))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff) | (uint64_t)(t117));
                          // b283 @0x100011a0
                          t121 = (*(uint8_t*)((uint8_t*)((t17 + 0x1))));
                          // b286 @0x100011d0
                          t122 = (*(uint8_t*)((uint8_t*)((t17 + t13))));
                          // b288 @0x100011f0
                          t123 = (*(uint8_t*)((uint8_t*)((t17 + 0x3))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t123;
                          // b291 @0x10001220
                          t124 = (*(uint8_t*)((uint8_t*)((t17 + 0x2))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t124;
                          // b293 @0x10001240
                          // b295 @0x10001260
                          // b297 @0x10001280
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t123) << 0x8)) & 0xffffffff) | (uint64_t)(t124))) << 0x10)) & 0xffffffff;
                          // b299 @0x100012a0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t123) << 0x8)) & 0xffffffff) | (uint64_t)(t124))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t121) << 0x8)) & 0xffffffff) | (uint64_t)(t122));
                          // b301 @0x100012c0
                          if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t118) << 0x8)) & 0xffffffff) | (uint64_t)(t119))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t116) << 0x8)) & 0xffffffff) | (uint64_t)(t117)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t123) << 0x8)) & 0xffffffff) | (uint64_t)(t124))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t121) << 0x8)) & 0xffffffff) | (uint64_t)(t122))))) {
                            // b304 @0x100012f0
                            goto L_0x100002b0;
                          }
                          // b303 @0x100012e0
                          goto L_0x10001020;
                        }
                        // b251 @0x10000fa0
                        goto L_0x100002b0;
                      }
                      // b221 @0x10000dc0
                      // b224 @0x10000df0
                      _cse275 = (int64_t)((int32_t)(t18)) * 0x1001;
                      _cse274 = ((((uint64_t)(((uint32_t)(_cse275) >> 0x16)) & 0xffffffff) ^ _cse275) & 0xffffffff) * 0x11;
                      _cse273 = ((((uint64_t)(((uint32_t)(_cse274) >> 0x9)) & 0xffffffff) ^ _cse274) & 0xffffffff) * 0x401;
                      _cse272 = ((((uint64_t)(((uint32_t)(_cse273) >> 0x2)) & 0xffffffff) ^ _cse273) & 0xffffffff) * 0x81;
                      _cse271 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse272) >> 0xc)) & 0xffffffff) ^ _cse272) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                      _cse276 = t15;
                      _cse270 = (_cse271 - ((uint64_t)(((uint32_t)(_cse271) / t15)) * _cse276)) + 0x1;
                      _cse269 = (_cse270 - ((uint64_t)(((int32_t)((uint32_t)(_cse270)) / (int32_t)(t15))) * _cse276)) + 0x1;
                      _cse268 = (_cse269 - ((uint64_t)(((int32_t)((uint32_t)(_cse269)) / (int32_t)(t15))) * _cse276)) + 0x1;
                      _cse267 = (_cse268 - ((uint64_t)(((int32_t)((uint32_t)(_cse268)) / (int32_t)(t15))) * _cse276)) + 0x1;
                      _cse266 = (_cse267 - ((uint64_t)(((int32_t)((uint32_t)(_cse267)) / (int32_t)(t15))) * _cse276)) + 0x1;
                      t105 = (*(uint64_t*)((uint64_t*)((t38 + ((int64_t)((int32_t)((uint32_t)((_cse266 - ((uint64_t)(((int32_t)((uint32_t)(_cse266)) / (int32_t)(t15))) * _cse276))))) * 0x18)))));
                      // b227 @0x10000e20
                      t106 = (*(uint8_t*)((uint8_t*)((t105 + 0x1))));
                      // b230 @0x10000e50
                      t107 = (*(uint8_t*)((uint8_t*)((t105 + t13))));
                      // b233 @0x10000e80
                      t108 = (*(uint8_t*)((uint8_t*)((t105 + 0x3))));
                      // b236 @0x10000eb0
                      t109 = (*(uint8_t*)((uint8_t*)((t105 + 0x2))));
                      // b239 @0x10000ee0
                      // b243 @0x10000f20
                      // b245 @0x10000f40
                      // b247 @0x10000f60
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t108) << 0x8)) & 0xffffffff) | (uint64_t)(t109))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t106) << 0x8)) & 0xffffffff) | (uint64_t)(t107));
                      // b249 @0x10000f80
                      t111 = (*(uint8_t*)((uint8_t*)((t17 + 0x1))));
                      // b252 @0x10000fb0
                      t112 = (*(uint8_t*)((uint8_t*)((t17 + t13))));
                      // b254 @0x10000fd0
                      t113 = (*(uint8_t*)((uint8_t*)((t17 + 0x3))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t113;
                      // b257 @0x10001000
                      t114 = (*(uint8_t*)((uint8_t*)((t17 + 0x2))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t114;
                      // b260 @0x10001030
                      // b263 @0x10001060
                      // b266 @0x10001090
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t113) << 0x8)) & 0xffffffff) | (uint64_t)(t114))) << 0x10)) & 0xffffffff;
                      // b269 @0x100010c0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t113) << 0x8)) & 0xffffffff) | (uint64_t)(t114))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t111) << 0x8)) & 0xffffffff) | (uint64_t)(t112));
                      // b272 @0x100010f0
                      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t108) << 0x8)) & 0xffffffff) | (uint64_t)(t109))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t106) << 0x8)) & 0xffffffff) | (uint64_t)(t107)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t113) << 0x8)) & 0xffffffff) | (uint64_t)(t114))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t111) << 0x8)) & 0xffffffff) | (uint64_t)(t112))))) {
                        // b276 @0x10001130
                        goto L_0x100002b0;
                      }
                      // b275 @0x10001120
                      goto L_0x10000e00;
                    }
                    // b217 @0x10000d80
                    goto L_0x100002b0;
                  }
                  // b187 @0x10000ba0
                  // b190 @0x10000bd0
                  _cse285 = (int64_t)((int32_t)(t18)) * 0x1001;
                  _cse284 = ((((uint64_t)(((uint32_t)(_cse285) >> 0x16)) & 0xffffffff) ^ _cse285) & 0xffffffff) * 0x11;
                  _cse283 = ((((uint64_t)(((uint32_t)(_cse284) >> 0x9)) & 0xffffffff) ^ _cse284) & 0xffffffff) * 0x401;
                  _cse282 = ((((uint64_t)(((uint32_t)(_cse283) >> 0x2)) & 0xffffffff) ^ _cse283) & 0xffffffff) * 0x81;
                  _cse281 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse282) >> 0xc)) & 0xffffffff) ^ _cse282) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                  _cse286 = t15;
                  _cse280 = (_cse281 - ((uint64_t)(((uint32_t)(_cse281) / t15)) * _cse286)) + 0x1;
                  _cse279 = (_cse280 - ((uint64_t)(((int32_t)((uint32_t)(_cse280)) / (int32_t)(t15))) * _cse286)) + 0x1;
                  _cse278 = (_cse279 - ((uint64_t)(((int32_t)((uint32_t)(_cse279)) / (int32_t)(t15))) * _cse286)) + 0x1;
                  _cse277 = (_cse278 - ((uint64_t)(((int32_t)((uint32_t)(_cse278)) / (int32_t)(t15))) * _cse286)) + 0x1;
                  t95 = (*(uint64_t*)((uint64_t*)((t38 + ((int64_t)((int32_t)((uint32_t)((_cse277 - ((uint64_t)(((int32_t)((uint32_t)(_cse277)) / (int32_t)(t15))) * _cse286))))) * 0x18)))));
                  // b193 @0x10000c00
                  t96 = (*(uint8_t*)((uint8_t*)((t95 + 0x1))));
                  // b196 @0x10000c30
                  t97 = (*(uint8_t*)((uint8_t*)((t95 + t13))));
                  // b199 @0x10000c60
                  t98 = (*(uint8_t*)((uint8_t*)((t95 + 0x3))));
                  // b202 @0x10000c90
                  t99 = (*(uint8_t*)((uint8_t*)((t95 + 0x2))));
                  // b205 @0x10000cc0
                  // b209 @0x10000d00
                  // b211 @0x10000d20
                  // b213 @0x10000d40
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t98) << 0x8)) & 0xffffffff) | (uint64_t)(t99))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t96) << 0x8)) & 0xffffffff) | (uint64_t)(t97));
                  // b215 @0x10000d60
                  t101 = (*(uint8_t*)((uint8_t*)((t17 + 0x1))));
                  // b218 @0x10000d90
                  t102 = (*(uint8_t*)((uint8_t*)((t17 + t13))));
                  // b220 @0x10000db0
                  t103 = (*(uint8_t*)((uint8_t*)((t17 + 0x3))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t103;
                  // b223 @0x10000de0
                  t104 = (*(uint8_t*)((uint8_t*)((t17 + 0x2))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t104;
                  // b226 @0x10000e10
                  // b229 @0x10000e40
                  // b232 @0x10000e70
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t103) << 0x8)) & 0xffffffff) | (uint64_t)(t104))) << 0x10)) & 0xffffffff;
                  // b235 @0x10000ea0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t103) << 0x8)) & 0xffffffff) | (uint64_t)(t104))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t101) << 0x8)) & 0xffffffff) | (uint64_t)(t102));
                  // b238 @0x10000ed0
                  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t98) << 0x8)) & 0xffffffff) | (uint64_t)(t99))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t96) << 0x8)) & 0xffffffff) | (uint64_t)(t97)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t103) << 0x8)) & 0xffffffff) | (uint64_t)(t104))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t101) << 0x8)) & 0xffffffff) | (uint64_t)(t102))))) {
                    // b242 @0x10000f10
                    goto L_0x100002b0;
                  }
                  // b241 @0x10000f00
                  goto L_0x10000be0;
                }
                // b183 @0x10000b60
                goto L_0x100002b0;
              }
              // b153 @0x10000980
              // b156 @0x100009b0
              _cse294 = (int64_t)((int32_t)(t18)) * 0x1001;
              _cse293 = ((((uint64_t)(((uint32_t)(_cse294) >> 0x16)) & 0xffffffff) ^ _cse294) & 0xffffffff) * 0x11;
              _cse292 = ((((uint64_t)(((uint32_t)(_cse293) >> 0x9)) & 0xffffffff) ^ _cse293) & 0xffffffff) * 0x401;
              _cse291 = ((((uint64_t)(((uint32_t)(_cse292) >> 0x2)) & 0xffffffff) ^ _cse292) & 0xffffffff) * 0x81;
              _cse290 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse291) >> 0xc)) & 0xffffffff) ^ _cse291) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
              _cse295 = t15;
              _cse289 = (_cse290 - ((uint64_t)(((uint32_t)(_cse290) / t15)) * _cse295)) + 0x1;
              _cse288 = (_cse289 - ((uint64_t)(((int32_t)((uint32_t)(_cse289)) / (int32_t)(t15))) * _cse295)) + 0x1;
              _cse287 = (_cse288 - ((uint64_t)(((int32_t)((uint32_t)(_cse288)) / (int32_t)(t15))) * _cse295)) + 0x1;
              t85 = (*(uint64_t*)((uint64_t*)((t38 + ((int64_t)((int32_t)((uint32_t)((_cse287 - ((uint64_t)(((int32_t)((uint32_t)(_cse287)) / (int32_t)(t15))) * _cse295))))) * 0x18)))));
              // b159 @0x100009e0
              t86 = (*(uint8_t*)((uint8_t*)((t85 + 0x1))));
              // b162 @0x10000a10
              t87 = (*(uint8_t*)((uint8_t*)((t85 + t13))));
              // b165 @0x10000a40
              t88 = (*(uint8_t*)((uint8_t*)((t85 + 0x3))));
              // b168 @0x10000a70
              t89 = (*(uint8_t*)((uint8_t*)((t85 + 0x2))));
              // b171 @0x10000aa0
              // b175 @0x10000ae0
              // b177 @0x10000b00
              // b179 @0x10000b20
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t88) << 0x8)) & 0xffffffff) | (uint64_t)(t89))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t86) << 0x8)) & 0xffffffff) | (uint64_t)(t87));
              // b181 @0x10000b40
              t91 = (*(uint8_t*)((uint8_t*)((t17 + 0x1))));
              // b184 @0x10000b70
              t92 = (*(uint8_t*)((uint8_t*)((t17 + t13))));
              // b186 @0x10000b90
              t93 = (*(uint8_t*)((uint8_t*)((t17 + 0x3))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t93;
              // b189 @0x10000bc0
              t94 = (*(uint8_t*)((uint8_t*)((t17 + 0x2))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t94;
              // b192 @0x10000bf0
              // b195 @0x10000c20
              // b198 @0x10000c50
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t93) << 0x8)) & 0xffffffff) | (uint64_t)(t94))) << 0x10)) & 0xffffffff;
              // b201 @0x10000c80
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t93) << 0x8)) & 0xffffffff) | (uint64_t)(t94))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t91) << 0x8)) & 0xffffffff) | (uint64_t)(t92));
              // b204 @0x10000cb0
              if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t88) << 0x8)) & 0xffffffff) | (uint64_t)(t89))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t86) << 0x8)) & 0xffffffff) | (uint64_t)(t87)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t93) << 0x8)) & 0xffffffff) | (uint64_t)(t94))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t91) << 0x8)) & 0xffffffff) | (uint64_t)(t92))))) {
                // b208 @0x10000cf0
                goto L_0x100002b0;
              }
              // b207 @0x10000ce0
              goto L_0x100009c0;
            }
            // b149 @0x10000940
            goto L_0x100002b0;
          }
          // b120 @0x10000770
          // b123 @0x100007a0
          _cse302 = (int64_t)((int32_t)(t18)) * 0x1001;
          _cse301 = ((((uint64_t)(((uint32_t)(_cse302) >> 0x16)) & 0xffffffff) ^ _cse302) & 0xffffffff) * 0x11;
          _cse300 = ((((uint64_t)(((uint32_t)(_cse301) >> 0x9)) & 0xffffffff) ^ _cse301) & 0xffffffff) * 0x401;
          _cse299 = ((((uint64_t)(((uint32_t)(_cse300) >> 0x2)) & 0xffffffff) ^ _cse300) & 0xffffffff) * 0x81;
          _cse298 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse299) >> 0xc)) & 0xffffffff) ^ _cse299) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
          _cse303 = t15;
          _cse297 = (_cse298 - ((uint64_t)(((uint32_t)(_cse298) / t15)) * _cse303)) + 0x1;
          _cse296 = (_cse297 - ((uint64_t)(((int32_t)((uint32_t)(_cse297)) / (int32_t)(t15))) * _cse303)) + 0x1;
          t75 = (*(uint64_t*)((uint64_t*)((t38 + ((int64_t)((int32_t)((uint32_t)((_cse296 - ((uint64_t)(((int32_t)((uint32_t)(_cse296)) / (int32_t)(t15))) * _cse303))))) * 0x18)))));
          // b126 @0x100007d0
          t76 = (*(uint8_t*)((uint8_t*)((t75 + 0x1))));
          // b129 @0x10000800
          t77 = (*(uint8_t*)((uint8_t*)((t75 + t13))));
          // b132 @0x10000830
          t78 = (*(uint8_t*)((uint8_t*)((t75 + 0x3))));
          // b135 @0x10000860
          t79 = (*(uint8_t*)((uint8_t*)((t75 + 0x2))));
          // b139 @0x100008a0
          // b141 @0x100008c0
          // b143 @0x100008e0
          // b145 @0x10000900
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t78) << 0x8)) & 0xffffffff) | (uint64_t)(t79))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t76) << 0x8)) & 0xffffffff) | (uint64_t)(t77));
          // b147 @0x10000920
          t81 = (*(uint8_t*)((uint8_t*)((t17 + 0x1))));
          // b150 @0x10000950
          t82 = (*(uint8_t*)((uint8_t*)((t17 + t13))));
          // b152 @0x10000970
          t83 = (*(uint8_t*)((uint8_t*)((t17 + 0x3))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t83;
          // b155 @0x100009a0
          t84 = (*(uint8_t*)((uint8_t*)((t17 + 0x2))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t84;
          // b158 @0x100009d0
          // b161 @0x10000a00
          // b164 @0x10000a30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t83) << 0x8)) & 0xffffffff) | (uint64_t)(t84))) << 0x10)) & 0xffffffff;
          // b167 @0x10000a60
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t83) << 0x8)) & 0xffffffff) | (uint64_t)(t84))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (uint64_t)(t82));
          // b170 @0x10000a90
          if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t78) << 0x8)) & 0xffffffff) | (uint64_t)(t79))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t76) << 0x8)) & 0xffffffff) | (uint64_t)(t77)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t83) << 0x8)) & 0xffffffff) | (uint64_t)(t84))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t81) << 0x8)) & 0xffffffff) | (uint64_t)(t82))))) {
            // b174 @0x10000ad0
            goto L_0x100002b0;
          }
          // b173 @0x10000ac0
          goto L_0x100007b0;
        }
        // b116 @0x10000730
        goto L_0x100002b0;
      }
      // b138 @0x10000890
      goto L_0x100002b0;
    }
    // b77 @0x100004c0
    // b81 @0x10000500
    if (t48 != 0x0) {
      // b86 @0x10000550
      goto L_0x10000590;
    }
    // b85 @0x10000540
    goto L_0x100002b0;
  }
  // b45 @0x100002c0
  // b49 @0x10000300
  _cse308 = (int64_t)((int32_t)(t18)) * 0x1001;
  _cse307 = ((((uint64_t)(((uint32_t)(_cse308) >> 0x16)) & 0xffffffff) ^ _cse308) & 0xffffffff) * 0x11;
  _cse306 = ((((uint64_t)(((uint32_t)(_cse307) >> 0x9)) & 0xffffffff) ^ _cse307) & 0xffffffff) * 0x401;
  _cse305 = ((((uint64_t)(((uint32_t)(_cse306) >> 0x2)) & 0xffffffff) ^ _cse306) & 0xffffffff) * 0x81;
  _cse304 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse305) >> 0xc)) & 0xffffffff) ^ _cse305) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  t41 = (*(uint64_t*)((uint64_t*)((t38 + ((int64_t)((int32_t)((uint32_t)((_cse304 - ((uint64_t)(((uint32_t)(_cse304) / t15)) * (uint64_t)(t15)))))) * 0x18)))));
  // b52 @0x10000330
  t43 = (*(uint8_t*)((uint8_t*)((t41 + 0x1))));
  // b55 @0x10000360
  t44 = (*(uint8_t*)((uint8_t*)((t41 + t13))));
  // b58 @0x10000390
  t45 = (*(uint8_t*)((uint8_t*)((t41 + 0x3))));
  // b61 @0x100003c0
  t46 = (*(uint8_t*)((uint8_t*)((t41 + 0x2))));
  // b64 @0x100003f0
  // b67 @0x10000420
  // b70 @0x10000450
  // b73 @0x10000480
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t46))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t43) << 0x8)) & 0xffffffff) | (uint64_t)(t44));
  // b76 @0x100004b0
  t49 = (*(uint8_t*)((uint8_t*)((t17 + 0x1))));
  // b80 @0x100004f0
  t50 = (*(uint8_t*)((uint8_t*)((t17 + t13))));
  // b84 @0x10000530
  t52 = (*(uint8_t*)((uint8_t*)((t17 + 0x3))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t52;
  // b89 @0x10000580
  t66 = (*(uint8_t*)((uint8_t*)((t17 + 0x2))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
  // b92 @0x100005b0
  // b95 @0x100005e0
  // b98 @0x10000610
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t52) << 0x8)) & 0xffffffff) | (uint64_t)(t66))) << 0x10)) & 0xffffffff;
  // b101 @0x10000640
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t52) << 0x8)) & 0xffffffff) | (uint64_t)(t66))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50));
  // b104 @0x10000670
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t46))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t43) << 0x8)) & 0xffffffff) | (uint64_t)(t44)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t52) << 0x8)) & 0xffffffff) | (uint64_t)(t66))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50))))) {
    // b108 @0x100006b0
    goto L_0x100002b0;
  }
  // b107 @0x100006a0
  goto L_0x10000310;
L_0x100002f0:
  // b48 @0x100002f0
  // b51 @0x10000320
  t42 = (*(uint64_t*)((uint64_t*)(((t13 | t14) + 0x8))));
  // b54 @0x10000350
  // b57 @0x10000380
  // b60 @0x100003b0
  // b63 @0x100003e0
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)(((t42 + ((int64_t)((int32_t)((uint32_t)(t40))) * 0x18)) + 0x10)))) = t47;
  // b66 @0x10000410
  (*(uint64_t*)((uint64_t*)((t42 + ((int64_t)((int32_t)((uint32_t)(t40))) * 0x18))))) = t17;
  // b69 @0x10000440
  // b72 @0x10000470
  (*(uint32_t*)((uint32_t*)(((t42 + ((int64_t)((int32_t)((uint32_t)(t40))) * 0x18)) + 0x8)))) = 0x1;
  // b75 @0x100004a0
  // b79 @0x100004e0
  (*(uint32_t*)((uint32_t*)(((t13 | t14) + 0x4)))) = (uint32_t)(((uint64_t)(t16) + 0x1));
  // b83 @0x10000520
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201dab0;
  // b88 @0x10000570
  _cse309 = __entry_x25 + 0xf0;
  t54 = (*(uint64_t*)((uint64_t*)(_cse309)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t17;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t47;
  _cse310 = t13 | t14;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse310;
  _cse311 = (int64_t)((int32_t)((uint32_t)(t40))) * 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse311;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t42 + _cse311;
  _cse312 = __entry_x25 + 0xf8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse312)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t54 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t54 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t54 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t54 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t54 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t54 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t54 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t54 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t54 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse309))) = (*(uint64_t*)((uint64_t*)((t54 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse312))) = t63;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t54;
  t64 = sub_16e25c(__entry_x27, 0x179b24, _cse310, 0x249, t13, 0x0, t17, 0x1c);
  _cse313 = t55 + 0x10;
  t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse313)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse313;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %922 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%920)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
  // b30 @0x100001d0
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t35;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %457 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%455)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001c0:
  // b29 @0x100001c0
  _cse314 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
  t36 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse314)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse314;
  __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %449 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%447)), const:i64(0x3)), const:i64(0x63000000))");
}
