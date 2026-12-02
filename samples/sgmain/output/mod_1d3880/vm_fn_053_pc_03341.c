#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t22, t24, t25, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t44, t52, t64, t74, t84, t94, t104, t114;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse22, _cse21, _cse20, _cse19, _cse18, _cse27;
  uint64_t _cse26, _cse25, _cse24, _cse23, _cse32, _cse31, _cse30, _cse29, _cse28, _cse38, _cse37, _cse36;
  uint64_t _cse35, _cse34, _cse39, _cse33, _cse45, _cse44, _cse43, _cse42, _cse41, _cse46, _cse40, _cse52;
  uint64_t _cse51, _cse50, _cse49, _cse48, _cse53, _cse47, _cse59, _cse58, _cse57, _cse56, _cse55, _cse60;
  uint64_t _cse54, _cse67, _cse66, _cse65, _cse64, _cse63, _cse68, _cse62, _cse61, _cse75, _cse74, _cse73;
  uint64_t _cse72, _cse71, _cse76, _cse70, _cse69, _cse83, _cse82, _cse81, _cse80, _cse79, _cse84, _cse78;
  uint64_t _cse77, _cse92, _cse91, _cse90, _cse89, _cse88, _cse93, _cse87, _cse86, _cse85, _cse101, _cse100;
  uint64_t _cse99, _cse98, _cse97, _cse102, _cse96, _cse95, _cse94, _cse110, _cse109, _cse108, _cse107, _cse106;
  uint64_t _cse111, _cse105, _cse104, _cse103, _cse120, _cse119, _cse118, _cse117, _cse116, _cse121, _cse115, _cse114;
  uint64_t _cse113, _cse112, _cse130, _cse129, _cse128, _cse127, _cse126, _cse131, _cse125, _cse124, _cse123, _cse122;
  uint64_t _cse140, _cse139, _cse138, _cse137, _cse136, _cse141, _cse135, _cse134, _cse133, _cse132, _cse151, _cse150;
  uint64_t _cse149, _cse148, _cse147, _cse152, _cse146, _cse145, _cse144, _cse143, _cse142, _cse162, _cse161, _cse160;
  uint64_t _cse159, _cse158, _cse163, _cse157, _cse156, _cse155, _cse154, _cse153, _cse173, _cse172, _cse171, _cse170;
  uint64_t _cse169, _cse174, _cse168, _cse167, _cse166, _cse165, _cse164, _cse185, _cse184, _cse183, _cse182, _cse181;
  uint64_t _cse186, _cse180, _cse179, _cse178, _cse177, _cse176, _cse175, _cse197, _cse196, _cse195, _cse194, _cse193;
  uint64_t _cse198, _cse192, _cse191, _cse190, _cse189, _cse188, _cse187, _cse209, _cse208, _cse207, _cse206, _cse205;
  uint64_t _cse210, _cse204, _cse203, _cse202, _cse201, _cse200, _cse199, _cse221, _cse220, _cse219, _cse218, _cse217;
  uint64_t _cse222, _cse216, _cse215, _cse214, _cse213, _cse212, _cse211, _cse234, _cse233, _cse232, _cse231, _cse230;
  uint64_t _cse235, _cse229, _cse228, _cse227, _cse226, _cse225, _cse224, _cse223, _cse247, _cse246, _cse245, _cse244;
  uint64_t _cse243, _cse248, _cse242, _cse241, _cse240, _cse239, _cse238, _cse237, _cse236, _cse260, _cse259, _cse258;
  uint64_t _cse257, _cse256, _cse261, _cse255, _cse254, _cse253, _cse252, _cse251, _cse250, _cse249, _cse273, _cse272;
  uint64_t _cse271, _cse270, _cse269, _cse274, _cse268, _cse267, _cse266, _cse265, _cse264, _cse263, _cse262, _cse276;
  uint64_t _cse277, _cse275, _cse279, _cse280, _cse278, _cse291, _cse290, _cse289, _cse288, _cse287, _cse292, _cse286;
  uint64_t _cse285, _cse284, _cse283, _cse282, _cse281, _cse294, _cse295, _cse293, _cse305, _cse304, _cse303, _cse302;
  uint64_t _cse301, _cse306, _cse300, _cse299, _cse298, _cse297, _cse296, _cse308, _cse309, _cse307, _cse318, _cse317;
  uint64_t _cse316, _cse315, _cse314, _cse319, _cse313, _cse312, _cse311, _cse310, _cse321, _cse322, _cse320, _cse330;
  uint64_t _cse329, _cse328, _cse327, _cse326, _cse331, _cse325, _cse324, _cse323, _cse333, _cse334, _cse332, _cse341;
  uint64_t _cse340, _cse339, _cse338, _cse337, _cse342, _cse336, _cse335, _cse344, _cse345, _cse343, _cse347, _cse348;
  uint64_t _cse346, _cse353, _cse352, _cse351, _cse350, _cse349, _cse355, _cse356, _cse354, _cse357;
  uint32_t t20, t21, t23, t43, t49, t59, t69, t79, t89, t99, t109;
  uint8_t t45, t46, t47, t48, t50, t51, t53, t54, t55, t56, t57, t58;
  uint8_t t60, t61, t62, t63, t65, t66, t67, t68, t70, t71, t72, t73;
  uint8_t t75, t76, t77, t78, t80, t81, t82, t83, t85, t86, t87, t88;
  uint8_t t90, t91, t92, t93, t95, t96, t97, t98, t100, t101, t102, t103;
  uint8_t t105, t106, t107, t108, t110, t111, t112, t113, t115, t116, t117, t118;
  uint8_t t119, t120, t121, t122;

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
  t18 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t18 | t19;
  // b2 @0x10000010
  t20 = (*(uint32_t*)((uint32_t*)((t19 + t18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t20;
  t21 = (*(uint32_t*)((uint32_t*)((t19 + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t21;
  // b3 @0x10000020
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t20) + ((uint64_t)((t20 >> 0x1f)) & 0xffffffff)))) >> 0x1)));
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xfffffffffffffffe;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1001;
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffff9e3779b1;
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t18 | 0xfffffffffffffffe;
  if ((int32_t)(t21) >= (int32_t)(((int32_t)((uint32_t)(((uint64_t)(t20) + ((uint64_t)((t20 >> 0x1f)) & 0xffffffff)))) >> 0x1))) {
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
    t0 = 0x4;
    t1 = t18 | 0xfffffffffffffffe;
    t2 = 0x1001;
    t3 = 0x18;
    t4 = 0xfffffffffffffffe;
L_0x100000b0:
    // b12 @0x100000b0
    t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x58585, t0, t1, t2, t3, t4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t24;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d5b0;
    // b14 @0x100000d0
    /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t25 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200d5b0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
    // b16 @0x100000f0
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
    (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6200d5b0;
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t38 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t39 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
    if (t39 == 0x0) {
      goto L_0x10000150;
    }
    goto L_0x10000160;
  }
  // b9 @0x10000080
  // b11 @0x100000a0
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t23 = (*(uint32_t*)((uint32_t*)((t22 + t18))));
  // b13 @0x100000c0
  // b15 @0x100000e0
  // b17 @0x10000100
  // b19 @0x10000120
  // b21 @0x10000140
  // b24 @0x10000170
  // b25 @0x10000180
  // b26 @0x10000190
  // b27 @0x100001a0
  // b28 @0x100001b0
  // b29 @0x100001c0
  // b30 @0x100001d0
  // b31 @0x100001e0
  t42 = (*(uint64_t*)((uint64_t*)(((t18 | t19) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t42;
  // b32 @0x100001f0
  _cse22 = (int64_t)((int32_t)(t23)) * 0x1001;
  _cse21 = ((((uint64_t)(((uint32_t)(_cse22) >> 0x16)) & 0xffffffff) ^ _cse22) & 0xffffffff) * 0x11;
  _cse20 = ((((uint64_t)(((uint32_t)(_cse21) >> 0x9)) & 0xffffffff) ^ _cse21) & 0xffffffff) * 0x401;
  _cse19 = ((((uint64_t)(((uint32_t)(_cse20) >> 0x2)) & 0xffffffff) ^ _cse20) & 0xffffffff) * 0x81;
  _cse18 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse19) >> 0xc)) & 0xffffffff) ^ _cse19) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse18 - ((uint64_t)(((uint32_t)(_cse18) / t20)) * (uint64_t)(t20));
  // b33 @0x10000200
  // b34 @0x10000210
  _cse27 = (int64_t)((int32_t)(t23)) * 0x1001;
  _cse26 = ((((uint64_t)(((uint32_t)(_cse27) >> 0x16)) & 0xffffffff) ^ _cse27) & 0xffffffff) * 0x11;
  _cse25 = ((((uint64_t)(((uint32_t)(_cse26) >> 0x9)) & 0xffffffff) ^ _cse26) & 0xffffffff) * 0x401;
  _cse24 = ((((uint64_t)(((uint32_t)(_cse25) >> 0x2)) & 0xffffffff) ^ _cse25) & 0xffffffff) * 0x81;
  _cse23 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse24) >> 0xc)) & 0xffffffff) ^ _cse24) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)((_cse23 - ((uint64_t)(((uint32_t)(_cse23) / t20)) * (uint64_t)(t20)))))) * 0x18;
  // b35 @0x10000220
  // b36 @0x10000230
  _cse32 = (int64_t)((int32_t)(t23)) * 0x1001;
  _cse31 = ((((uint64_t)(((uint32_t)(_cse32) >> 0x16)) & 0xffffffff) ^ _cse32) & 0xffffffff) * 0x11;
  _cse30 = ((((uint64_t)(((uint32_t)(_cse31) >> 0x9)) & 0xffffffff) ^ _cse31) & 0xffffffff) * 0x401;
  _cse29 = ((((uint64_t)(((uint32_t)(_cse30) >> 0x2)) & 0xffffffff) ^ _cse30) & 0xffffffff) * 0x81;
  _cse28 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse29) >> 0xc)) & 0xffffffff) ^ _cse29) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  t43 = (*(uint32_t*)((uint32_t*)(((t42 + ((int64_t)((int32_t)((uint32_t)((_cse28 - ((uint64_t)(((uint32_t)(_cse28) / t20)) * (uint64_t)(t20)))))) * 0x18)) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t43;
  // b37 @0x10000240
  if (t43 == 0x0) {
    // b39 @0x10000260
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
    t0 = 0x27;
    t1 = 0x0;
    t2 = 0x17a1f4;
    t3 = 0x28;
    t4 = 0x5;
    goto L_0x100000b0;
  }
  // b38 @0x10000250
  // b40 @0x10000270
  if (t43 != 0x1) {
    // b42 @0x10000290
L_0x100002b0:
    // b44 @0x100002b0
    // b46 @0x100002d0
    // b48 @0x100002f0
    // b50 @0x10000310
    _cse38 = (int64_t)((int32_t)(t23)) * 0x1001;
    _cse37 = ((((uint64_t)(((uint32_t)(_cse38) >> 0x16)) & 0xffffffff) ^ _cse38) & 0xffffffff) * 0x11;
    _cse36 = ((((uint64_t)(((uint32_t)(_cse37) >> 0x9)) & 0xffffffff) ^ _cse37) & 0xffffffff) * 0x401;
    _cse35 = ((((uint64_t)(((uint32_t)(_cse36) >> 0x2)) & 0xffffffff) ^ _cse36) & 0xffffffff) * 0x81;
    _cse34 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse35) >> 0xc)) & 0xffffffff) ^ _cse35) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
    _cse39 = t20;
    _cse33 = (_cse34 - ((uint64_t)(((uint32_t)(_cse34) / t20)) * _cse39)) + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse33 - ((uint64_t)(((int32_t)((uint32_t)(_cse33)) / (int32_t)(t20))) * _cse39);
    // b52 @0x10000330
    // b54 @0x10000350
    _cse45 = (int64_t)((int32_t)(t23)) * 0x1001;
    _cse44 = ((((uint64_t)(((uint32_t)(_cse45) >> 0x16)) & 0xffffffff) ^ _cse45) & 0xffffffff) * 0x11;
    _cse43 = ((((uint64_t)(((uint32_t)(_cse44) >> 0x9)) & 0xffffffff) ^ _cse44) & 0xffffffff) * 0x401;
    _cse42 = ((((uint64_t)(((uint32_t)(_cse43) >> 0x2)) & 0xffffffff) ^ _cse43) & 0xffffffff) * 0x81;
    _cse41 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse42) >> 0xc)) & 0xffffffff) ^ _cse42) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
    _cse46 = t20;
    _cse40 = (_cse41 - ((uint64_t)(((uint32_t)(_cse41) / t20)) * _cse46)) + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)((_cse40 - ((uint64_t)(((int32_t)((uint32_t)(_cse40)) / (int32_t)(t20))) * _cse46))))) * 0x18;
    // b56 @0x10000370
    // b58 @0x10000390
    _cse52 = (int64_t)((int32_t)(t23)) * 0x1001;
    _cse51 = ((((uint64_t)(((uint32_t)(_cse52) >> 0x16)) & 0xffffffff) ^ _cse52) & 0xffffffff) * 0x11;
    _cse50 = ((((uint64_t)(((uint32_t)(_cse51) >> 0x9)) & 0xffffffff) ^ _cse51) & 0xffffffff) * 0x401;
    _cse49 = ((((uint64_t)(((uint32_t)(_cse50) >> 0x2)) & 0xffffffff) ^ _cse50) & 0xffffffff) * 0x81;
    _cse48 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse49) >> 0xc)) & 0xffffffff) ^ _cse49) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
    _cse53 = t20;
    _cse47 = (_cse48 - ((uint64_t)(((uint32_t)(_cse48) / t20)) * _cse53)) + 0x1;
    t49 = (*(uint32_t*)((uint32_t*)(((t42 + ((int64_t)((int32_t)((uint32_t)((_cse47 - ((uint64_t)(((int32_t)((uint32_t)(_cse47)) / (int32_t)(t20))) * _cse53))))) * 0x18)) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t49;
    // b60 @0x100003b0
    if (t49 == 0x1) {
      // b63 @0x100003e0
      // b66 @0x10000410
      _cse59 = (int64_t)((int32_t)(t23)) * 0x1001;
      _cse58 = ((((uint64_t)(((uint32_t)(_cse59) >> 0x16)) & 0xffffffff) ^ _cse59) & 0xffffffff) * 0x11;
      _cse57 = ((((uint64_t)(((uint32_t)(_cse58) >> 0x9)) & 0xffffffff) ^ _cse58) & 0xffffffff) * 0x401;
      _cse56 = ((((uint64_t)(((uint32_t)(_cse57) >> 0x2)) & 0xffffffff) ^ _cse57) & 0xffffffff) * 0x81;
      _cse55 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse56) >> 0xc)) & 0xffffffff) ^ _cse56) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
      _cse60 = t20;
      _cse54 = (_cse55 - ((uint64_t)(((uint32_t)(_cse55) / t20)) * _cse60)) + 0x1;
      t52 = (*(uint64_t*)((uint64_t*)((t42 + ((int64_t)((int32_t)((uint32_t)((_cse54 - ((uint64_t)(((int32_t)((uint32_t)(_cse54)) / (int32_t)(t20))) * _cse60))))) * 0x18)))));
      // b70 @0x10000450
      t54 = (*(uint8_t*)((uint8_t*)((t52 + 0x1))));
      // b73 @0x10000480
      t56 = (*(uint8_t*)((uint8_t*)((t52 + t18))));
      // b76 @0x100004b0
      t57 = (*(uint8_t*)((uint8_t*)((t52 + 0x3))));
      // b79 @0x100004e0
      t58 = (*(uint8_t*)((uint8_t*)((t52 + 0x2))));
      // b82 @0x10000510
      // b85 @0x10000540
      // b88 @0x10000570
      // b92 @0x100005b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t57) << 0x8)) & 0xffffffff) | (uint64_t)(t58))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff) | (uint64_t)(t56));
      // b94 @0x100005d0
      t60 = (*(uint8_t*)((uint8_t*)((t22 + 0x1))));
      // b96 @0x100005f0
      t61 = (*(uint8_t*)((uint8_t*)((t22 + t18))));
      // b99 @0x10000620
      t62 = (*(uint8_t*)((uint8_t*)((t22 + 0x3))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t62;
      // b101 @0x10000640
      t63 = (*(uint8_t*)((uint8_t*)((t22 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t63;
      // b104 @0x10000670
      // b107 @0x100006a0
      // b110 @0x100006d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t62) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff;
      // b113 @0x10000700
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t62) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t61));
      // b116 @0x10000730
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t57) << 0x8)) & 0xffffffff) | (uint64_t)(t58))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff) | (uint64_t)(t56)))) != (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t62) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t61))))) {
        // b119 @0x10000760
L_0x10000470:
        // b72 @0x10000470
        // b75 @0x100004a0
        // b78 @0x100004d0
        // b81 @0x10000500
        _cse67 = (int64_t)((int32_t)(t23)) * 0x1001;
        _cse66 = ((((uint64_t)(((uint32_t)(_cse67) >> 0x16)) & 0xffffffff) ^ _cse67) & 0xffffffff) * 0x11;
        _cse65 = ((((uint64_t)(((uint32_t)(_cse66) >> 0x9)) & 0xffffffff) ^ _cse66) & 0xffffffff) * 0x401;
        _cse64 = ((((uint64_t)(((uint32_t)(_cse65) >> 0x2)) & 0xffffffff) ^ _cse65) & 0xffffffff) * 0x81;
        _cse63 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse64) >> 0xc)) & 0xffffffff) ^ _cse64) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
        _cse68 = t20;
        _cse62 = (_cse63 - ((uint64_t)(((uint32_t)(_cse63) / t20)) * _cse68)) + 0x1;
        _cse61 = (_cse62 - ((uint64_t)(((int32_t)((uint32_t)(_cse62)) / (int32_t)(t20))) * _cse68)) + 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse61 - ((uint64_t)(((int32_t)((uint32_t)(_cse61)) / (int32_t)(t20))) * _cse68);
        // b84 @0x10000530
        // b87 @0x10000560
        _cse75 = (int64_t)((int32_t)(t23)) * 0x1001;
        _cse74 = ((((uint64_t)(((uint32_t)(_cse75) >> 0x16)) & 0xffffffff) ^ _cse75) & 0xffffffff) * 0x11;
        _cse73 = ((((uint64_t)(((uint32_t)(_cse74) >> 0x9)) & 0xffffffff) ^ _cse74) & 0xffffffff) * 0x401;
        _cse72 = ((((uint64_t)(((uint32_t)(_cse73) >> 0x2)) & 0xffffffff) ^ _cse73) & 0xffffffff) * 0x81;
        _cse71 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse72) >> 0xc)) & 0xffffffff) ^ _cse72) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
        _cse76 = t20;
        _cse70 = (_cse71 - ((uint64_t)(((uint32_t)(_cse71) / t20)) * _cse76)) + 0x1;
        _cse69 = (_cse70 - ((uint64_t)(((int32_t)((uint32_t)(_cse70)) / (int32_t)(t20))) * _cse76)) + 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)((_cse69 - ((uint64_t)(((int32_t)((uint32_t)(_cse69)) / (int32_t)(t20))) * _cse76))))) * 0x18;
        // b91 @0x100005a0
        // b93 @0x100005c0
        _cse83 = (int64_t)((int32_t)(t23)) * 0x1001;
        _cse82 = ((((uint64_t)(((uint32_t)(_cse83) >> 0x16)) & 0xffffffff) ^ _cse83) & 0xffffffff) * 0x11;
        _cse81 = ((((uint64_t)(((uint32_t)(_cse82) >> 0x9)) & 0xffffffff) ^ _cse82) & 0xffffffff) * 0x401;
        _cse80 = ((((uint64_t)(((uint32_t)(_cse81) >> 0x2)) & 0xffffffff) ^ _cse81) & 0xffffffff) * 0x81;
        _cse79 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse80) >> 0xc)) & 0xffffffff) ^ _cse80) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
        _cse84 = t20;
        _cse78 = (_cse79 - ((uint64_t)(((uint32_t)(_cse79) / t20)) * _cse84)) + 0x1;
        _cse77 = (_cse78 - ((uint64_t)(((int32_t)((uint32_t)(_cse78)) / (int32_t)(t20))) * _cse84)) + 0x1;
        t59 = (*(uint32_t*)((uint32_t*)(((t42 + ((int64_t)((int32_t)((uint32_t)((_cse77 - ((uint64_t)(((int32_t)((uint32_t)(_cse77)) / (int32_t)(t20))) * _cse84))))) * 0x18)) + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t59;
        // b95 @0x100005e0
        if (t59 != 0x0) {
          // b97 @0x10000600
          // b100 @0x10000630
          if (t59 != 0x1) {
            // b103 @0x10000660
L_0x10000690:
            // b106 @0x10000690
            // b109 @0x100006c0
            // b112 @0x100006f0
            // b115 @0x10000720
            _cse92 = (int64_t)((int32_t)(t23)) * 0x1001;
            _cse91 = ((((uint64_t)(((uint32_t)(_cse92) >> 0x16)) & 0xffffffff) ^ _cse92) & 0xffffffff) * 0x11;
            _cse90 = ((((uint64_t)(((uint32_t)(_cse91) >> 0x9)) & 0xffffffff) ^ _cse91) & 0xffffffff) * 0x401;
            _cse89 = ((((uint64_t)(((uint32_t)(_cse90) >> 0x2)) & 0xffffffff) ^ _cse90) & 0xffffffff) * 0x81;
            _cse88 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse89) >> 0xc)) & 0xffffffff) ^ _cse89) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
            _cse93 = t20;
            _cse87 = (_cse88 - ((uint64_t)(((uint32_t)(_cse88) / t20)) * _cse93)) + 0x1;
            _cse86 = (_cse87 - ((uint64_t)(((int32_t)((uint32_t)(_cse87)) / (int32_t)(t20))) * _cse93)) + 0x1;
            _cse85 = (_cse86 - ((uint64_t)(((int32_t)((uint32_t)(_cse86)) / (int32_t)(t20))) * _cse93)) + 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse85 - ((uint64_t)(((int32_t)((uint32_t)(_cse85)) / (int32_t)(t20))) * _cse93);
            // b118 @0x10000750
            // b122 @0x10000790
            _cse101 = (int64_t)((int32_t)(t23)) * 0x1001;
            _cse100 = ((((uint64_t)(((uint32_t)(_cse101) >> 0x16)) & 0xffffffff) ^ _cse101) & 0xffffffff) * 0x11;
            _cse99 = ((((uint64_t)(((uint32_t)(_cse100) >> 0x9)) & 0xffffffff) ^ _cse100) & 0xffffffff) * 0x401;
            _cse98 = ((((uint64_t)(((uint32_t)(_cse99) >> 0x2)) & 0xffffffff) ^ _cse99) & 0xffffffff) * 0x81;
            _cse97 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse98) >> 0xc)) & 0xffffffff) ^ _cse98) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
            _cse102 = t20;
            _cse96 = (_cse97 - ((uint64_t)(((uint32_t)(_cse97) / t20)) * _cse102)) + 0x1;
            _cse95 = (_cse96 - ((uint64_t)(((int32_t)((uint32_t)(_cse96)) / (int32_t)(t20))) * _cse102)) + 0x1;
            _cse94 = (_cse95 - ((uint64_t)(((int32_t)((uint32_t)(_cse95)) / (int32_t)(t20))) * _cse102)) + 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)((_cse94 - ((uint64_t)(((int32_t)((uint32_t)(_cse94)) / (int32_t)(t20))) * _cse102))))) * 0x18;
            // b124 @0x100007b0
            // b126 @0x100007d0
            _cse110 = (int64_t)((int32_t)(t23)) * 0x1001;
            _cse109 = ((((uint64_t)(((uint32_t)(_cse110) >> 0x16)) & 0xffffffff) ^ _cse110) & 0xffffffff) * 0x11;
            _cse108 = ((((uint64_t)(((uint32_t)(_cse109) >> 0x9)) & 0xffffffff) ^ _cse109) & 0xffffffff) * 0x401;
            _cse107 = ((((uint64_t)(((uint32_t)(_cse108) >> 0x2)) & 0xffffffff) ^ _cse108) & 0xffffffff) * 0x81;
            _cse106 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse107) >> 0xc)) & 0xffffffff) ^ _cse107) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
            _cse111 = t20;
            _cse105 = (_cse106 - ((uint64_t)(((uint32_t)(_cse106) / t20)) * _cse111)) + 0x1;
            _cse104 = (_cse105 - ((uint64_t)(((int32_t)((uint32_t)(_cse105)) / (int32_t)(t20))) * _cse111)) + 0x1;
            _cse103 = (_cse104 - ((uint64_t)(((int32_t)((uint32_t)(_cse104)) / (int32_t)(t20))) * _cse111)) + 0x1;
            t69 = (*(uint32_t*)((uint32_t*)(((t42 + ((int64_t)((int32_t)((uint32_t)((_cse103 - ((uint64_t)(((int32_t)((uint32_t)(_cse103)) / (int32_t)(t20))) * _cse111))))) * 0x18)) + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t69;
            // b128 @0x100007f0
            if (t69 != 0x0) {
              // b130 @0x10000810
              // b133 @0x10000840
              if (t69 != 0x1) {
                // b136 @0x10000870
L_0x100008a0:
                // b139 @0x100008a0
                // b142 @0x100008d0
                // b145 @0x10000900
                // b148 @0x10000930
                _cse120 = (int64_t)((int32_t)(t23)) * 0x1001;
                _cse119 = ((((uint64_t)(((uint32_t)(_cse120) >> 0x16)) & 0xffffffff) ^ _cse120) & 0xffffffff) * 0x11;
                _cse118 = ((((uint64_t)(((uint32_t)(_cse119) >> 0x9)) & 0xffffffff) ^ _cse119) & 0xffffffff) * 0x401;
                _cse117 = ((((uint64_t)(((uint32_t)(_cse118) >> 0x2)) & 0xffffffff) ^ _cse118) & 0xffffffff) * 0x81;
                _cse116 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse117) >> 0xc)) & 0xffffffff) ^ _cse117) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                _cse121 = t20;
                _cse115 = (_cse116 - ((uint64_t)(((uint32_t)(_cse116) / t20)) * _cse121)) + 0x1;
                _cse114 = (_cse115 - ((uint64_t)(((int32_t)((uint32_t)(_cse115)) / (int32_t)(t20))) * _cse121)) + 0x1;
                _cse113 = (_cse114 - ((uint64_t)(((int32_t)((uint32_t)(_cse114)) / (int32_t)(t20))) * _cse121)) + 0x1;
                _cse112 = (_cse113 - ((uint64_t)(((int32_t)((uint32_t)(_cse113)) / (int32_t)(t20))) * _cse121)) + 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse112 - ((uint64_t)(((int32_t)((uint32_t)(_cse112)) / (int32_t)(t20))) * _cse121);
                // b151 @0x10000960
                // b154 @0x10000990
                _cse130 = (int64_t)((int32_t)(t23)) * 0x1001;
                _cse129 = ((((uint64_t)(((uint32_t)(_cse130) >> 0x16)) & 0xffffffff) ^ _cse130) & 0xffffffff) * 0x11;
                _cse128 = ((((uint64_t)(((uint32_t)(_cse129) >> 0x9)) & 0xffffffff) ^ _cse129) & 0xffffffff) * 0x401;
                _cse127 = ((((uint64_t)(((uint32_t)(_cse128) >> 0x2)) & 0xffffffff) ^ _cse128) & 0xffffffff) * 0x81;
                _cse126 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse127) >> 0xc)) & 0xffffffff) ^ _cse127) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                _cse131 = t20;
                _cse125 = (_cse126 - ((uint64_t)(((uint32_t)(_cse126) / t20)) * _cse131)) + 0x1;
                _cse124 = (_cse125 - ((uint64_t)(((int32_t)((uint32_t)(_cse125)) / (int32_t)(t20))) * _cse131)) + 0x1;
                _cse123 = (_cse124 - ((uint64_t)(((int32_t)((uint32_t)(_cse124)) / (int32_t)(t20))) * _cse131)) + 0x1;
                _cse122 = (_cse123 - ((uint64_t)(((int32_t)((uint32_t)(_cse123)) / (int32_t)(t20))) * _cse131)) + 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)((_cse122 - ((uint64_t)(((int32_t)((uint32_t)(_cse122)) / (int32_t)(t20))) * _cse131))))) * 0x18;
                // b158 @0x100009d0
                // b160 @0x100009f0
                _cse140 = (int64_t)((int32_t)(t23)) * 0x1001;
                _cse139 = ((((uint64_t)(((uint32_t)(_cse140) >> 0x16)) & 0xffffffff) ^ _cse140) & 0xffffffff) * 0x11;
                _cse138 = ((((uint64_t)(((uint32_t)(_cse139) >> 0x9)) & 0xffffffff) ^ _cse139) & 0xffffffff) * 0x401;
                _cse137 = ((((uint64_t)(((uint32_t)(_cse138) >> 0x2)) & 0xffffffff) ^ _cse138) & 0xffffffff) * 0x81;
                _cse136 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse137) >> 0xc)) & 0xffffffff) ^ _cse137) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                _cse141 = t20;
                _cse135 = (_cse136 - ((uint64_t)(((uint32_t)(_cse136) / t20)) * _cse141)) + 0x1;
                _cse134 = (_cse135 - ((uint64_t)(((int32_t)((uint32_t)(_cse135)) / (int32_t)(t20))) * _cse141)) + 0x1;
                _cse133 = (_cse134 - ((uint64_t)(((int32_t)((uint32_t)(_cse134)) / (int32_t)(t20))) * _cse141)) + 0x1;
                _cse132 = (_cse133 - ((uint64_t)(((int32_t)((uint32_t)(_cse133)) / (int32_t)(t20))) * _cse141)) + 0x1;
                t79 = (*(uint32_t*)((uint32_t*)(((t42 + ((int64_t)((int32_t)((uint32_t)((_cse132 - ((uint64_t)(((int32_t)((uint32_t)(_cse132)) / (int32_t)(t20))) * _cse141))))) * 0x18)) + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t79;
                // b162 @0x10000a10
                if (t79 != 0x0) {
                  // b164 @0x10000a30
                  // b167 @0x10000a60
                  if (t79 != 0x1) {
                    // b170 @0x10000a90
L_0x10000ac0:
                    // b173 @0x10000ac0
                    // b176 @0x10000af0
                    // b179 @0x10000b20
                    // b182 @0x10000b50
                    _cse151 = (int64_t)((int32_t)(t23)) * 0x1001;
                    _cse150 = ((((uint64_t)(((uint32_t)(_cse151) >> 0x16)) & 0xffffffff) ^ _cse151) & 0xffffffff) * 0x11;
                    _cse149 = ((((uint64_t)(((uint32_t)(_cse150) >> 0x9)) & 0xffffffff) ^ _cse150) & 0xffffffff) * 0x401;
                    _cse148 = ((((uint64_t)(((uint32_t)(_cse149) >> 0x2)) & 0xffffffff) ^ _cse149) & 0xffffffff) * 0x81;
                    _cse147 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse148) >> 0xc)) & 0xffffffff) ^ _cse148) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                    _cse152 = t20;
                    _cse146 = (_cse147 - ((uint64_t)(((uint32_t)(_cse147) / t20)) * _cse152)) + 0x1;
                    _cse145 = (_cse146 - ((uint64_t)(((int32_t)((uint32_t)(_cse146)) / (int32_t)(t20))) * _cse152)) + 0x1;
                    _cse144 = (_cse145 - ((uint64_t)(((int32_t)((uint32_t)(_cse145)) / (int32_t)(t20))) * _cse152)) + 0x1;
                    _cse143 = (_cse144 - ((uint64_t)(((int32_t)((uint32_t)(_cse144)) / (int32_t)(t20))) * _cse152)) + 0x1;
                    _cse142 = (_cse143 - ((uint64_t)(((int32_t)((uint32_t)(_cse143)) / (int32_t)(t20))) * _cse152)) + 0x1;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse142 - ((uint64_t)(((int32_t)((uint32_t)(_cse142)) / (int32_t)(t20))) * _cse152);
                    // b185 @0x10000b80
                    // b188 @0x10000bb0
                    _cse162 = (int64_t)((int32_t)(t23)) * 0x1001;
                    _cse161 = ((((uint64_t)(((uint32_t)(_cse162) >> 0x16)) & 0xffffffff) ^ _cse162) & 0xffffffff) * 0x11;
                    _cse160 = ((((uint64_t)(((uint32_t)(_cse161) >> 0x9)) & 0xffffffff) ^ _cse161) & 0xffffffff) * 0x401;
                    _cse159 = ((((uint64_t)(((uint32_t)(_cse160) >> 0x2)) & 0xffffffff) ^ _cse160) & 0xffffffff) * 0x81;
                    _cse158 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse159) >> 0xc)) & 0xffffffff) ^ _cse159) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                    _cse163 = t20;
                    _cse157 = (_cse158 - ((uint64_t)(((uint32_t)(_cse158) / t20)) * _cse163)) + 0x1;
                    _cse156 = (_cse157 - ((uint64_t)(((int32_t)((uint32_t)(_cse157)) / (int32_t)(t20))) * _cse163)) + 0x1;
                    _cse155 = (_cse156 - ((uint64_t)(((int32_t)((uint32_t)(_cse156)) / (int32_t)(t20))) * _cse163)) + 0x1;
                    _cse154 = (_cse155 - ((uint64_t)(((int32_t)((uint32_t)(_cse155)) / (int32_t)(t20))) * _cse163)) + 0x1;
                    _cse153 = (_cse154 - ((uint64_t)(((int32_t)((uint32_t)(_cse154)) / (int32_t)(t20))) * _cse163)) + 0x1;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)((_cse153 - ((uint64_t)(((int32_t)((uint32_t)(_cse153)) / (int32_t)(t20))) * _cse163))))) * 0x18;
                    // b192 @0x10000bf0
                    // b194 @0x10000c10
                    _cse173 = (int64_t)((int32_t)(t23)) * 0x1001;
                    _cse172 = ((((uint64_t)(((uint32_t)(_cse173) >> 0x16)) & 0xffffffff) ^ _cse173) & 0xffffffff) * 0x11;
                    _cse171 = ((((uint64_t)(((uint32_t)(_cse172) >> 0x9)) & 0xffffffff) ^ _cse172) & 0xffffffff) * 0x401;
                    _cse170 = ((((uint64_t)(((uint32_t)(_cse171) >> 0x2)) & 0xffffffff) ^ _cse171) & 0xffffffff) * 0x81;
                    _cse169 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse170) >> 0xc)) & 0xffffffff) ^ _cse170) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                    _cse174 = t20;
                    _cse168 = (_cse169 - ((uint64_t)(((uint32_t)(_cse169) / t20)) * _cse174)) + 0x1;
                    _cse167 = (_cse168 - ((uint64_t)(((int32_t)((uint32_t)(_cse168)) / (int32_t)(t20))) * _cse174)) + 0x1;
                    _cse166 = (_cse167 - ((uint64_t)(((int32_t)((uint32_t)(_cse167)) / (int32_t)(t20))) * _cse174)) + 0x1;
                    _cse165 = (_cse166 - ((uint64_t)(((int32_t)((uint32_t)(_cse166)) / (int32_t)(t20))) * _cse174)) + 0x1;
                    _cse164 = (_cse165 - ((uint64_t)(((int32_t)((uint32_t)(_cse165)) / (int32_t)(t20))) * _cse174)) + 0x1;
                    t89 = (*(uint32_t*)((uint32_t*)(((t42 + ((int64_t)((int32_t)((uint32_t)((_cse164 - ((uint64_t)(((int32_t)((uint32_t)(_cse164)) / (int32_t)(t20))) * _cse174))))) * 0x18)) + 0x8))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t89;
                    // b196 @0x10000c30
                    if (t89 != 0x0) {
                      // b198 @0x10000c50
                      // b201 @0x10000c80
                      if (t89 != 0x1) {
                        // b204 @0x10000cb0
L_0x10000ce0:
                        // b207 @0x10000ce0
                        // b210 @0x10000d10
                        // b213 @0x10000d40
                        // b216 @0x10000d70
                        _cse185 = (int64_t)((int32_t)(t23)) * 0x1001;
                        _cse184 = ((((uint64_t)(((uint32_t)(_cse185) >> 0x16)) & 0xffffffff) ^ _cse185) & 0xffffffff) * 0x11;
                        _cse183 = ((((uint64_t)(((uint32_t)(_cse184) >> 0x9)) & 0xffffffff) ^ _cse184) & 0xffffffff) * 0x401;
                        _cse182 = ((((uint64_t)(((uint32_t)(_cse183) >> 0x2)) & 0xffffffff) ^ _cse183) & 0xffffffff) * 0x81;
                        _cse181 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse182) >> 0xc)) & 0xffffffff) ^ _cse182) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                        _cse186 = t20;
                        _cse180 = (_cse181 - ((uint64_t)(((uint32_t)(_cse181) / t20)) * _cse186)) + 0x1;
                        _cse179 = (_cse180 - ((uint64_t)(((int32_t)((uint32_t)(_cse180)) / (int32_t)(t20))) * _cse186)) + 0x1;
                        _cse178 = (_cse179 - ((uint64_t)(((int32_t)((uint32_t)(_cse179)) / (int32_t)(t20))) * _cse186)) + 0x1;
                        _cse177 = (_cse178 - ((uint64_t)(((int32_t)((uint32_t)(_cse178)) / (int32_t)(t20))) * _cse186)) + 0x1;
                        _cse176 = (_cse177 - ((uint64_t)(((int32_t)((uint32_t)(_cse177)) / (int32_t)(t20))) * _cse186)) + 0x1;
                        _cse175 = (_cse176 - ((uint64_t)(((int32_t)((uint32_t)(_cse176)) / (int32_t)(t20))) * _cse186)) + 0x1;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse175 - ((uint64_t)(((int32_t)((uint32_t)(_cse175)) / (int32_t)(t20))) * _cse186);
                        // b219 @0x10000da0
                        // b222 @0x10000dd0
                        _cse197 = (int64_t)((int32_t)(t23)) * 0x1001;
                        _cse196 = ((((uint64_t)(((uint32_t)(_cse197) >> 0x16)) & 0xffffffff) ^ _cse197) & 0xffffffff) * 0x11;
                        _cse195 = ((((uint64_t)(((uint32_t)(_cse196) >> 0x9)) & 0xffffffff) ^ _cse196) & 0xffffffff) * 0x401;
                        _cse194 = ((((uint64_t)(((uint32_t)(_cse195) >> 0x2)) & 0xffffffff) ^ _cse195) & 0xffffffff) * 0x81;
                        _cse193 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse194) >> 0xc)) & 0xffffffff) ^ _cse194) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                        _cse198 = t20;
                        _cse192 = (_cse193 - ((uint64_t)(((uint32_t)(_cse193) / t20)) * _cse198)) + 0x1;
                        _cse191 = (_cse192 - ((uint64_t)(((int32_t)((uint32_t)(_cse192)) / (int32_t)(t20))) * _cse198)) + 0x1;
                        _cse190 = (_cse191 - ((uint64_t)(((int32_t)((uint32_t)(_cse191)) / (int32_t)(t20))) * _cse198)) + 0x1;
                        _cse189 = (_cse190 - ((uint64_t)(((int32_t)((uint32_t)(_cse190)) / (int32_t)(t20))) * _cse198)) + 0x1;
                        _cse188 = (_cse189 - ((uint64_t)(((int32_t)((uint32_t)(_cse189)) / (int32_t)(t20))) * _cse198)) + 0x1;
                        _cse187 = (_cse188 - ((uint64_t)(((int32_t)((uint32_t)(_cse188)) / (int32_t)(t20))) * _cse198)) + 0x1;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (int64_t)((int32_t)((uint32_t)((_cse187 - ((uint64_t)(((int32_t)((uint32_t)(_cse187)) / (int32_t)(t20))) * _cse198))))) * 0x18;
                        // b226 @0x10000e10
                        // b228 @0x10000e30
                        _cse209 = (int64_t)((int32_t)(t23)) * 0x1001;
                        _cse208 = ((((uint64_t)(((uint32_t)(_cse209) >> 0x16)) & 0xffffffff) ^ _cse209) & 0xffffffff) * 0x11;
                        _cse207 = ((((uint64_t)(((uint32_t)(_cse208) >> 0x9)) & 0xffffffff) ^ _cse208) & 0xffffffff) * 0x401;
                        _cse206 = ((((uint64_t)(((uint32_t)(_cse207) >> 0x2)) & 0xffffffff) ^ _cse207) & 0xffffffff) * 0x81;
                        _cse205 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse206) >> 0xc)) & 0xffffffff) ^ _cse206) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                        _cse210 = t20;
                        _cse204 = (_cse205 - ((uint64_t)(((uint32_t)(_cse205) / t20)) * _cse210)) + 0x1;
                        _cse203 = (_cse204 - ((uint64_t)(((int32_t)((uint32_t)(_cse204)) / (int32_t)(t20))) * _cse210)) + 0x1;
                        _cse202 = (_cse203 - ((uint64_t)(((int32_t)((uint32_t)(_cse203)) / (int32_t)(t20))) * _cse210)) + 0x1;
                        _cse201 = (_cse202 - ((uint64_t)(((int32_t)((uint32_t)(_cse202)) / (int32_t)(t20))) * _cse210)) + 0x1;
                        _cse200 = (_cse201 - ((uint64_t)(((int32_t)((uint32_t)(_cse201)) / (int32_t)(t20))) * _cse210)) + 0x1;
                        _cse199 = (_cse200 - ((uint64_t)(((int32_t)((uint32_t)(_cse200)) / (int32_t)(t20))) * _cse210)) + 0x1;
                        t99 = (*(uint32_t*)((uint32_t*)(((t42 + ((int64_t)((int32_t)((uint32_t)((_cse199 - ((uint64_t)(((int32_t)((uint32_t)(_cse199)) / (int32_t)(t20))) * _cse210))))) * 0x18)) + 0x8))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t99;
                        // b230 @0x10000e50
                        if (t99 != 0x0) {
                          // b232 @0x10000e70
                          // b235 @0x10000ea0
                          if (t99 != 0x1) {
                            // b238 @0x10000ed0
L_0x10000f00:
                            // b241 @0x10000f00
                            // b244 @0x10000f30
                            _cse221 = (int64_t)((int32_t)(t23)) * 0x1001;
                            _cse220 = ((((uint64_t)(((uint32_t)(_cse221) >> 0x16)) & 0xffffffff) ^ _cse221) & 0xffffffff) * 0x11;
                            _cse219 = ((((uint64_t)(((uint32_t)(_cse220) >> 0x9)) & 0xffffffff) ^ _cse220) & 0xffffffff) * 0x401;
                            _cse218 = ((((uint64_t)(((uint32_t)(_cse219) >> 0x2)) & 0xffffffff) ^ _cse219) & 0xffffffff) * 0x81;
                            _cse217 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse218) >> 0xc)) & 0xffffffff) ^ _cse218) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                            _cse222 = t20;
                            _cse216 = (_cse217 - ((uint64_t)(((uint32_t)(_cse217) / t20)) * _cse222)) + 0x1;
                            _cse215 = (_cse216 - ((uint64_t)(((int32_t)((uint32_t)(_cse216)) / (int32_t)(t20))) * _cse222)) + 0x1;
                            _cse214 = (_cse215 - ((uint64_t)(((int32_t)((uint32_t)(_cse215)) / (int32_t)(t20))) * _cse222)) + 0x1;
                            _cse213 = (_cse214 - ((uint64_t)(((int32_t)((uint32_t)(_cse214)) / (int32_t)(t20))) * _cse222)) + 0x1;
                            _cse212 = (_cse213 - ((uint64_t)(((int32_t)((uint32_t)(_cse213)) / (int32_t)(t20))) * _cse222)) + 0x1;
                            _cse211 = (_cse212 - ((uint64_t)(((int32_t)((uint32_t)(_cse212)) / (int32_t)(t20))) * _cse222)) + 0x1;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int32_t)((uint32_t)(((_cse211 - ((uint64_t)(((int32_t)((uint32_t)(_cse211)) / (int32_t)(t20))) * _cse222)) + 0x1))) / (int32_t)(t20);
                            // b247 @0x10000f60
                            // b250 @0x10000f90
                            _cse234 = (int64_t)((int32_t)(t23)) * 0x1001;
                            _cse233 = ((((uint64_t)(((uint32_t)(_cse234) >> 0x16)) & 0xffffffff) ^ _cse234) & 0xffffffff) * 0x11;
                            _cse232 = ((((uint64_t)(((uint32_t)(_cse233) >> 0x9)) & 0xffffffff) ^ _cse233) & 0xffffffff) * 0x401;
                            _cse231 = ((((uint64_t)(((uint32_t)(_cse232) >> 0x2)) & 0xffffffff) ^ _cse232) & 0xffffffff) * 0x81;
                            _cse230 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse231) >> 0xc)) & 0xffffffff) ^ _cse231) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                            _cse235 = t20;
                            _cse229 = (_cse230 - ((uint64_t)(((uint32_t)(_cse230) / t20)) * _cse235)) + 0x1;
                            _cse228 = (_cse229 - ((uint64_t)(((int32_t)((uint32_t)(_cse229)) / (int32_t)(t20))) * _cse235)) + 0x1;
                            _cse227 = (_cse228 - ((uint64_t)(((int32_t)((uint32_t)(_cse228)) / (int32_t)(t20))) * _cse235)) + 0x1;
                            _cse226 = (_cse227 - ((uint64_t)(((int32_t)((uint32_t)(_cse227)) / (int32_t)(t20))) * _cse235)) + 0x1;
                            _cse225 = (_cse226 - ((uint64_t)(((int32_t)((uint32_t)(_cse226)) / (int32_t)(t20))) * _cse235)) + 0x1;
                            _cse224 = (_cse225 - ((uint64_t)(((int32_t)((uint32_t)(_cse225)) / (int32_t)(t20))) * _cse235)) + 0x1;
                            _cse223 = (_cse224 - ((uint64_t)(((int32_t)((uint32_t)(_cse224)) / (int32_t)(t20))) * _cse235)) + 0x1;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = _cse223 - ((uint64_t)(((int32_t)((uint32_t)(_cse223)) / (int32_t)(t20))) * _cse235);
                            // b253 @0x10000fc0
                            // b256 @0x10000ff0
                            _cse247 = (int64_t)((int32_t)(t23)) * 0x1001;
                            _cse246 = ((((uint64_t)(((uint32_t)(_cse247) >> 0x16)) & 0xffffffff) ^ _cse247) & 0xffffffff) * 0x11;
                            _cse245 = ((((uint64_t)(((uint32_t)(_cse246) >> 0x9)) & 0xffffffff) ^ _cse246) & 0xffffffff) * 0x401;
                            _cse244 = ((((uint64_t)(((uint32_t)(_cse245) >> 0x2)) & 0xffffffff) ^ _cse245) & 0xffffffff) * 0x81;
                            _cse243 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse244) >> 0xc)) & 0xffffffff) ^ _cse244) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                            _cse248 = t20;
                            _cse242 = (_cse243 - ((uint64_t)(((uint32_t)(_cse243) / t20)) * _cse248)) + 0x1;
                            _cse241 = (_cse242 - ((uint64_t)(((int32_t)((uint32_t)(_cse242)) / (int32_t)(t20))) * _cse248)) + 0x1;
                            _cse240 = (_cse241 - ((uint64_t)(((int32_t)((uint32_t)(_cse241)) / (int32_t)(t20))) * _cse248)) + 0x1;
                            _cse239 = (_cse240 - ((uint64_t)(((int32_t)((uint32_t)(_cse240)) / (int32_t)(t20))) * _cse248)) + 0x1;
                            _cse238 = (_cse239 - ((uint64_t)(((int32_t)((uint32_t)(_cse239)) / (int32_t)(t20))) * _cse248)) + 0x1;
                            _cse237 = (_cse238 - ((uint64_t)(((int32_t)((uint32_t)(_cse238)) / (int32_t)(t20))) * _cse248)) + 0x1;
                            _cse236 = (_cse237 - ((uint64_t)(((int32_t)((uint32_t)(_cse237)) / (int32_t)(t20))) * _cse248)) + 0x1;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)((uint32_t)((_cse236 - ((uint64_t)(((int32_t)((uint32_t)(_cse236)) / (int32_t)(t20))) * _cse248))))) * 0x18;
                            // b260 @0x10001030
                            // b262 @0x10001050
                            _cse260 = (int64_t)((int32_t)(t23)) * 0x1001;
                            _cse259 = ((((uint64_t)(((uint32_t)(_cse260) >> 0x16)) & 0xffffffff) ^ _cse260) & 0xffffffff) * 0x11;
                            _cse258 = ((((uint64_t)(((uint32_t)(_cse259) >> 0x9)) & 0xffffffff) ^ _cse259) & 0xffffffff) * 0x401;
                            _cse257 = ((((uint64_t)(((uint32_t)(_cse258) >> 0x2)) & 0xffffffff) ^ _cse258) & 0xffffffff) * 0x81;
                            _cse256 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse257) >> 0xc)) & 0xffffffff) ^ _cse257) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                            _cse261 = t20;
                            _cse255 = (_cse256 - ((uint64_t)(((uint32_t)(_cse256) / t20)) * _cse261)) + 0x1;
                            _cse254 = (_cse255 - ((uint64_t)(((int32_t)((uint32_t)(_cse255)) / (int32_t)(t20))) * _cse261)) + 0x1;
                            _cse253 = (_cse254 - ((uint64_t)(((int32_t)((uint32_t)(_cse254)) / (int32_t)(t20))) * _cse261)) + 0x1;
                            _cse252 = (_cse253 - ((uint64_t)(((int32_t)((uint32_t)(_cse253)) / (int32_t)(t20))) * _cse261)) + 0x1;
                            _cse251 = (_cse252 - ((uint64_t)(((int32_t)((uint32_t)(_cse252)) / (int32_t)(t20))) * _cse261)) + 0x1;
                            _cse250 = (_cse251 - ((uint64_t)(((int32_t)((uint32_t)(_cse251)) / (int32_t)(t20))) * _cse261)) + 0x1;
                            _cse249 = (_cse250 - ((uint64_t)(((int32_t)((uint32_t)(_cse250)) / (int32_t)(t20))) * _cse261)) + 0x1;
                            t109 = (*(uint32_t*)((uint32_t*)(((t42 + ((int64_t)((int32_t)((uint32_t)((_cse249 - ((uint64_t)(((int32_t)((uint32_t)(_cse249)) / (int32_t)(t20))) * _cse261))))) * 0x18)) + 0x8))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t109;
                            // b264 @0x10001070
                            if (t109 != 0x0) {
                              // b266 @0x10001090
                              // b269 @0x100010c0
                              if (t109 == 0x1) {
                                // b271 @0x100010e0
                                // b274 @0x10001110
                                _cse273 = (int64_t)((int32_t)(t23)) * 0x1001;
                                _cse272 = ((((uint64_t)(((uint32_t)(_cse273) >> 0x16)) & 0xffffffff) ^ _cse273) & 0xffffffff) * 0x11;
                                _cse271 = ((((uint64_t)(((uint32_t)(_cse272) >> 0x9)) & 0xffffffff) ^ _cse272) & 0xffffffff) * 0x401;
                                _cse270 = ((((uint64_t)(((uint32_t)(_cse271) >> 0x2)) & 0xffffffff) ^ _cse271) & 0xffffffff) * 0x81;
                                _cse269 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse270) >> 0xc)) & 0xffffffff) ^ _cse270) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                                _cse274 = t20;
                                _cse268 = (_cse269 - ((uint64_t)(((uint32_t)(_cse269) / t20)) * _cse274)) + 0x1;
                                _cse267 = (_cse268 - ((uint64_t)(((int32_t)((uint32_t)(_cse268)) / (int32_t)(t20))) * _cse274)) + 0x1;
                                _cse266 = (_cse267 - ((uint64_t)(((int32_t)((uint32_t)(_cse267)) / (int32_t)(t20))) * _cse274)) + 0x1;
                                _cse265 = (_cse266 - ((uint64_t)(((int32_t)((uint32_t)(_cse266)) / (int32_t)(t20))) * _cse274)) + 0x1;
                                _cse264 = (_cse265 - ((uint64_t)(((int32_t)((uint32_t)(_cse265)) / (int32_t)(t20))) * _cse274)) + 0x1;
                                _cse263 = (_cse264 - ((uint64_t)(((int32_t)((uint32_t)(_cse264)) / (int32_t)(t20))) * _cse274)) + 0x1;
                                _cse262 = (_cse263 - ((uint64_t)(((int32_t)((uint32_t)(_cse263)) / (int32_t)(t20))) * _cse274)) + 0x1;
                                t114 = (*(uint64_t*)((uint64_t*)((t42 + ((int64_t)((int32_t)((uint32_t)((_cse262 - ((uint64_t)(((int32_t)((uint32_t)(_cse262)) / (int32_t)(t20))) * _cse274))))) * 0x18)))));
                                // b277 @0x10001140
                                t115 = (*(uint8_t*)((uint8_t*)((t114 + 0x1))));
                                // b280 @0x10001170
                                t116 = (*(uint8_t*)((uint8_t*)((t114 + t18))));
                                // b282 @0x10001190
                                t117 = (*(uint8_t*)((uint8_t*)((t114 + 0x3))));
                                // b284 @0x100011b0
                                t118 = (*(uint8_t*)((uint8_t*)((t114 + 0x2))));
                                // b286 @0x100011d0
                                // b289 @0x10001200
                                // b290 @0x10001210
                                // b291 @0x10001220
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t117) << 0x8)) & 0xffffffff) | (uint64_t)(t118))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t115) << 0x8)) & 0xffffffff) | (uint64_t)(t116));
                                // b292 @0x10001230
                                t119 = (*(uint8_t*)((uint8_t*)((t22 + 0x1))));
                                // b293 @0x10001240
                                t120 = (*(uint8_t*)((uint8_t*)((t22 + t18))));
                                // b294 @0x10001250
                                t121 = (*(uint8_t*)((uint8_t*)((t22 + 0x3))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t121;
                                // b295 @0x10001260
                                t122 = (*(uint8_t*)((uint8_t*)((t22 + 0x2))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t122;
                                // b296 @0x10001270
                                // b297 @0x10001280
                                // b298 @0x10001290
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t121) << 0x8)) & 0xffffffff) | (uint64_t)(t122))) << 0x10)) & 0xffffffff;
                                // b299 @0x100012a0
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t121) << 0x8)) & 0xffffffff) | (uint64_t)(t122))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t119) << 0x8)) & 0xffffffff) | (uint64_t)(t120));
                                // b300 @0x100012b0
                                if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t117) << 0x8)) & 0xffffffff) | (uint64_t)(t118))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t115) << 0x8)) & 0xffffffff) | (uint64_t)(t116)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t121) << 0x8)) & 0xffffffff) | (uint64_t)(t122))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t119) << 0x8)) & 0xffffffff) | (uint64_t)(t120))))) {
                                  // b302 @0x100012d0
                                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
                                  t0 = 0x174;
                                  _cse276 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t121) << 0x8)) & 0xffffffff) | (uint64_t)(t122))) << 0x10)) & 0xffffffff;
                                  _cse277 = ((uint64_t)(((uint32_t)(t119) << 0x8)) & 0xffffffff) | (uint64_t)(t120);
                                  _cse275 = _cse276 | _cse277;
                                  t1 = _cse275;
                                  t2 = 0x4;
                                  t3 = 0x2;
                                  t4 = _cse275;
                                  goto L_0x100000b0;
                                }
                                // b301 @0x100012c0
                                t0 = 0x174;
                                _cse279 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t121) << 0x8)) & 0xffffffff) | (uint64_t)(t122))) << 0x10)) & 0xffffffff;
                                _cse280 = ((uint64_t)(((uint32_t)(t119) << 0x8)) & 0xffffffff) | (uint64_t)(t120);
                                _cse278 = _cse279 | _cse280;
                                t1 = _cse278;
                                t2 = 0x4;
                                t4 = _cse278;
                                goto L_0x10001120;
                              }
                              // b272 @0x100010f0
                              t0 = t109;
                              t1 = 0x4;
                              t2 = 0x19;
                              t4 = 0x4;
L_0x10001120:
                              // b275 @0x10001120
                              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t18 | 0xfffffffffffffffe;
                              // b278 @0x10001150
                              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
                              t3 = 0xfffffffffffffdc6;
                              goto L_0x100000b0;
                            }
                            // b267 @0x100010a0
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
                            t0 = 0xfffffffffffffde2;
                            t1 = 0x0;
                            t2 = 0x17a1f4;
                            t3 = 0x20;
                            t4 = 0x4;
                            goto L_0x100000b0;
                          }
                          // b237 @0x10000ec0
                          // b240 @0x10000ef0
                          _cse291 = (int64_t)((int32_t)(t23)) * 0x1001;
                          _cse290 = ((((uint64_t)(((uint32_t)(_cse291) >> 0x16)) & 0xffffffff) ^ _cse291) & 0xffffffff) * 0x11;
                          _cse289 = ((((uint64_t)(((uint32_t)(_cse290) >> 0x9)) & 0xffffffff) ^ _cse290) & 0xffffffff) * 0x401;
                          _cse288 = ((((uint64_t)(((uint32_t)(_cse289) >> 0x2)) & 0xffffffff) ^ _cse289) & 0xffffffff) * 0x81;
                          _cse287 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse288) >> 0xc)) & 0xffffffff) ^ _cse288) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                          _cse292 = t20;
                          _cse286 = (_cse287 - ((uint64_t)(((uint32_t)(_cse287) / t20)) * _cse292)) + 0x1;
                          _cse285 = (_cse286 - ((uint64_t)(((int32_t)((uint32_t)(_cse286)) / (int32_t)(t20))) * _cse292)) + 0x1;
                          _cse284 = (_cse285 - ((uint64_t)(((int32_t)((uint32_t)(_cse285)) / (int32_t)(t20))) * _cse292)) + 0x1;
                          _cse283 = (_cse284 - ((uint64_t)(((int32_t)((uint32_t)(_cse284)) / (int32_t)(t20))) * _cse292)) + 0x1;
                          _cse282 = (_cse283 - ((uint64_t)(((int32_t)((uint32_t)(_cse283)) / (int32_t)(t20))) * _cse292)) + 0x1;
                          _cse281 = (_cse282 - ((uint64_t)(((int32_t)((uint32_t)(_cse282)) / (int32_t)(t20))) * _cse292)) + 0x1;
                          t104 = (*(uint64_t*)((uint64_t*)((t42 + ((int64_t)((int32_t)((uint32_t)((_cse281 - ((uint64_t)(((int32_t)((uint32_t)(_cse281)) / (int32_t)(t20))) * _cse292))))) * 0x18)))));
                          // b243 @0x10000f20
                          t105 = (*(uint8_t*)((uint8_t*)((t104 + 0x1))));
                          // b246 @0x10000f50
                          t106 = (*(uint8_t*)((uint8_t*)((t104 + t18))));
                          // b249 @0x10000f80
                          t107 = (*(uint8_t*)((uint8_t*)((t104 + 0x3))));
                          // b252 @0x10000fb0
                          t108 = (*(uint8_t*)((uint8_t*)((t104 + 0x2))));
                          // b255 @0x10000fe0
                          // b259 @0x10001020
                          // b261 @0x10001040
                          // b263 @0x10001060
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t107) << 0x8)) & 0xffffffff) | (uint64_t)(t108))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t105) << 0x8)) & 0xffffffff) | (uint64_t)(t106));
                          // b265 @0x10001080
                          t110 = (*(uint8_t*)((uint8_t*)((t22 + 0x1))));
                          // b268 @0x100010b0
                          t111 = (*(uint8_t*)((uint8_t*)((t22 + t18))));
                          // b270 @0x100010d0
                          t112 = (*(uint8_t*)((uint8_t*)((t22 + 0x3))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t112;
                          // b273 @0x10001100
                          t113 = (*(uint8_t*)((uint8_t*)((t22 + 0x2))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t113;
                          // b276 @0x10001130
                          // b279 @0x10001160
                          // b281 @0x10001180
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t112) << 0x8)) & 0xffffffff) | (uint64_t)(t113))) << 0x10)) & 0xffffffff;
                          // b283 @0x100011a0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t112) << 0x8)) & 0xffffffff) | (uint64_t)(t113))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t110) << 0x8)) & 0xffffffff) | (uint64_t)(t111));
                          // b285 @0x100011c0
                          if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t107) << 0x8)) & 0xffffffff) | (uint64_t)(t108))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t105) << 0x8)) & 0xffffffff) | (uint64_t)(t106)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t112) << 0x8)) & 0xffffffff) | (uint64_t)(t113))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t110) << 0x8)) & 0xffffffff) | (uint64_t)(t111))))) {
                            // b288 @0x100011f0
                            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
                            t0 = 0x174;
                            _cse294 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t112) << 0x8)) & 0xffffffff) | (uint64_t)(t113))) << 0x10)) & 0xffffffff;
                            _cse295 = ((uint64_t)(((uint32_t)(t110) << 0x8)) & 0xffffffff) | (uint64_t)(t111);
                            _cse293 = _cse294 | _cse295;
                            t1 = _cse293;
                            t2 = 0x11;
                            t3 = 0x4;
                            t4 = _cse293;
                            goto L_0x100000b0;
                          }
                          // b287 @0x100011e0
                          goto L_0x10000f00;
                        }
                        // b233 @0x10000e80
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
                        t0 = 0xfffffffffffffe05;
                        t1 = 0x0;
                        t2 = 0x17a1f4;
                        t3 = 0x28;
                        t4 = 0x5;
                        goto L_0x100000b0;
                      }
                      // b203 @0x10000ca0
                      // b206 @0x10000cd0
                      _cse305 = (int64_t)((int32_t)(t23)) * 0x1001;
                      _cse304 = ((((uint64_t)(((uint32_t)(_cse305) >> 0x16)) & 0xffffffff) ^ _cse305) & 0xffffffff) * 0x11;
                      _cse303 = ((((uint64_t)(((uint32_t)(_cse304) >> 0x9)) & 0xffffffff) ^ _cse304) & 0xffffffff) * 0x401;
                      _cse302 = ((((uint64_t)(((uint32_t)(_cse303) >> 0x2)) & 0xffffffff) ^ _cse303) & 0xffffffff) * 0x81;
                      _cse301 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse302) >> 0xc)) & 0xffffffff) ^ _cse302) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                      _cse306 = t20;
                      _cse300 = (_cse301 - ((uint64_t)(((uint32_t)(_cse301) / t20)) * _cse306)) + 0x1;
                      _cse299 = (_cse300 - ((uint64_t)(((int32_t)((uint32_t)(_cse300)) / (int32_t)(t20))) * _cse306)) + 0x1;
                      _cse298 = (_cse299 - ((uint64_t)(((int32_t)((uint32_t)(_cse299)) / (int32_t)(t20))) * _cse306)) + 0x1;
                      _cse297 = (_cse298 - ((uint64_t)(((int32_t)((uint32_t)(_cse298)) / (int32_t)(t20))) * _cse306)) + 0x1;
                      _cse296 = (_cse297 - ((uint64_t)(((int32_t)((uint32_t)(_cse297)) / (int32_t)(t20))) * _cse306)) + 0x1;
                      t94 = (*(uint64_t*)((uint64_t*)((t42 + ((int64_t)((int32_t)((uint32_t)((_cse296 - ((uint64_t)(((int32_t)((uint32_t)(_cse296)) / (int32_t)(t20))) * _cse306))))) * 0x18)))));
                      // b209 @0x10000d00
                      t95 = (*(uint8_t*)((uint8_t*)((t94 + 0x1))));
                      // b212 @0x10000d30
                      t96 = (*(uint8_t*)((uint8_t*)((t94 + t18))));
                      // b215 @0x10000d60
                      t97 = (*(uint8_t*)((uint8_t*)((t94 + 0x3))));
                      // b218 @0x10000d90
                      t98 = (*(uint8_t*)((uint8_t*)((t94 + 0x2))));
                      // b221 @0x10000dc0
                      // b225 @0x10000e00
                      // b227 @0x10000e20
                      // b229 @0x10000e40
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t97) << 0x8)) & 0xffffffff) | (uint64_t)(t98))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t95) << 0x8)) & 0xffffffff) | (uint64_t)(t96));
                      // b231 @0x10000e60
                      t100 = (*(uint8_t*)((uint8_t*)((t22 + 0x1))));
                      // b234 @0x10000e90
                      t101 = (*(uint8_t*)((uint8_t*)((t22 + t18))));
                      // b236 @0x10000eb0
                      t102 = (*(uint8_t*)((uint8_t*)((t22 + 0x3))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t102;
                      // b239 @0x10000ee0
                      t103 = (*(uint8_t*)((uint8_t*)((t22 + 0x2))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
                      // b242 @0x10000f10
                      // b245 @0x10000f40
                      // b248 @0x10000f70
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t102) << 0x8)) & 0xffffffff) | (uint64_t)(t103))) << 0x10)) & 0xffffffff;
                      // b251 @0x10000fa0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t102) << 0x8)) & 0xffffffff) | (uint64_t)(t103))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t100) << 0x8)) & 0xffffffff) | (uint64_t)(t101));
                      // b254 @0x10000fd0
                      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t97) << 0x8)) & 0xffffffff) | (uint64_t)(t98))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t95) << 0x8)) & 0xffffffff) | (uint64_t)(t96)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t102) << 0x8)) & 0xffffffff) | (uint64_t)(t103))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t100) << 0x8)) & 0xffffffff) | (uint64_t)(t101))))) {
                        // b258 @0x10001010
                        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
                        t0 = 0x174;
                        _cse308 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t102) << 0x8)) & 0xffffffff) | (uint64_t)(t103))) << 0x10)) & 0xffffffff;
                        _cse309 = ((uint64_t)(((uint32_t)(t100) << 0x8)) & 0xffffffff) | (uint64_t)(t101);
                        _cse307 = _cse308 | _cse309;
                        t1 = _cse307;
                        t2 = 0x11;
                        t3 = 0x4;
                        t4 = _cse307;
                        goto L_0x100000b0;
                      }
                      // b257 @0x10001000
                      goto L_0x10000ce0;
                    }
                    // b199 @0x10000c60
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
                    t0 = 0xfffffffffffffe28;
                    t1 = 0x0;
                    t2 = 0x17a1f4;
                    t3 = 0x28;
                    t4 = 0x5;
                    goto L_0x100000b0;
                  }
                  // b169 @0x10000a80
                  // b172 @0x10000ab0
                  _cse318 = (int64_t)((int32_t)(t23)) * 0x1001;
                  _cse317 = ((((uint64_t)(((uint32_t)(_cse318) >> 0x16)) & 0xffffffff) ^ _cse318) & 0xffffffff) * 0x11;
                  _cse316 = ((((uint64_t)(((uint32_t)(_cse317) >> 0x9)) & 0xffffffff) ^ _cse317) & 0xffffffff) * 0x401;
                  _cse315 = ((((uint64_t)(((uint32_t)(_cse316) >> 0x2)) & 0xffffffff) ^ _cse316) & 0xffffffff) * 0x81;
                  _cse314 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse315) >> 0xc)) & 0xffffffff) ^ _cse315) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                  _cse319 = t20;
                  _cse313 = (_cse314 - ((uint64_t)(((uint32_t)(_cse314) / t20)) * _cse319)) + 0x1;
                  _cse312 = (_cse313 - ((uint64_t)(((int32_t)((uint32_t)(_cse313)) / (int32_t)(t20))) * _cse319)) + 0x1;
                  _cse311 = (_cse312 - ((uint64_t)(((int32_t)((uint32_t)(_cse312)) / (int32_t)(t20))) * _cse319)) + 0x1;
                  _cse310 = (_cse311 - ((uint64_t)(((int32_t)((uint32_t)(_cse311)) / (int32_t)(t20))) * _cse319)) + 0x1;
                  t84 = (*(uint64_t*)((uint64_t*)((t42 + ((int64_t)((int32_t)((uint32_t)((_cse310 - ((uint64_t)(((int32_t)((uint32_t)(_cse310)) / (int32_t)(t20))) * _cse319))))) * 0x18)))));
                  // b175 @0x10000ae0
                  t85 = (*(uint8_t*)((uint8_t*)((t84 + 0x1))));
                  // b178 @0x10000b10
                  t86 = (*(uint8_t*)((uint8_t*)((t84 + t18))));
                  // b181 @0x10000b40
                  t87 = (*(uint8_t*)((uint8_t*)((t84 + 0x3))));
                  // b184 @0x10000b70
                  t88 = (*(uint8_t*)((uint8_t*)((t84 + 0x2))));
                  // b187 @0x10000ba0
                  // b191 @0x10000be0
                  // b193 @0x10000c00
                  // b195 @0x10000c20
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t87) << 0x8)) & 0xffffffff) | (uint64_t)(t88))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t85) << 0x8)) & 0xffffffff) | (uint64_t)(t86));
                  // b197 @0x10000c40
                  t90 = (*(uint8_t*)((uint8_t*)((t22 + 0x1))));
                  // b200 @0x10000c70
                  t91 = (*(uint8_t*)((uint8_t*)((t22 + t18))));
                  // b202 @0x10000c90
                  t92 = (*(uint8_t*)((uint8_t*)((t22 + 0x3))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t92;
                  // b205 @0x10000cc0
                  t93 = (*(uint8_t*)((uint8_t*)((t22 + 0x2))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t93;
                  // b208 @0x10000cf0
                  // b211 @0x10000d20
                  // b214 @0x10000d50
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t92) << 0x8)) & 0xffffffff) | (uint64_t)(t93))) << 0x10)) & 0xffffffff;
                  // b217 @0x10000d80
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t92) << 0x8)) & 0xffffffff) | (uint64_t)(t93))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t90) << 0x8)) & 0xffffffff) | (uint64_t)(t91));
                  // b220 @0x10000db0
                  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t87) << 0x8)) & 0xffffffff) | (uint64_t)(t88))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t85) << 0x8)) & 0xffffffff) | (uint64_t)(t86)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t92) << 0x8)) & 0xffffffff) | (uint64_t)(t93))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t90) << 0x8)) & 0xffffffff) | (uint64_t)(t91))))) {
                    // b224 @0x10000df0
                    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
                    t0 = 0x174;
                    _cse321 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t92) << 0x8)) & 0xffffffff) | (uint64_t)(t93))) << 0x10)) & 0xffffffff;
                    _cse322 = ((uint64_t)(((uint32_t)(t90) << 0x8)) & 0xffffffff) | (uint64_t)(t91);
                    _cse320 = _cse321 | _cse322;
                    t1 = _cse320;
                    t2 = 0x11;
                    t3 = 0x4;
                    t4 = _cse320;
                    goto L_0x100000b0;
                  }
                  // b223 @0x10000de0
                  goto L_0x10000ac0;
                }
                // b165 @0x10000a40
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
                t0 = 0xfffffffffffffe4b;
                t1 = 0x0;
                t2 = 0x17a1f4;
                t3 = 0x28;
                t4 = 0x5;
                goto L_0x100000b0;
              }
              // b135 @0x10000860
              // b138 @0x10000890
              _cse330 = (int64_t)((int32_t)(t23)) * 0x1001;
              _cse329 = ((((uint64_t)(((uint32_t)(_cse330) >> 0x16)) & 0xffffffff) ^ _cse330) & 0xffffffff) * 0x11;
              _cse328 = ((((uint64_t)(((uint32_t)(_cse329) >> 0x9)) & 0xffffffff) ^ _cse329) & 0xffffffff) * 0x401;
              _cse327 = ((((uint64_t)(((uint32_t)(_cse328) >> 0x2)) & 0xffffffff) ^ _cse328) & 0xffffffff) * 0x81;
              _cse326 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse327) >> 0xc)) & 0xffffffff) ^ _cse327) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
              _cse331 = t20;
              _cse325 = (_cse326 - ((uint64_t)(((uint32_t)(_cse326) / t20)) * _cse331)) + 0x1;
              _cse324 = (_cse325 - ((uint64_t)(((int32_t)((uint32_t)(_cse325)) / (int32_t)(t20))) * _cse331)) + 0x1;
              _cse323 = (_cse324 - ((uint64_t)(((int32_t)((uint32_t)(_cse324)) / (int32_t)(t20))) * _cse331)) + 0x1;
              t74 = (*(uint64_t*)((uint64_t*)((t42 + ((int64_t)((int32_t)((uint32_t)((_cse323 - ((uint64_t)(((int32_t)((uint32_t)(_cse323)) / (int32_t)(t20))) * _cse331))))) * 0x18)))));
              // b141 @0x100008c0
              t75 = (*(uint8_t*)((uint8_t*)((t74 + 0x1))));
              // b144 @0x100008f0
              t76 = (*(uint8_t*)((uint8_t*)((t74 + t18))));
              // b147 @0x10000920
              t77 = (*(uint8_t*)((uint8_t*)((t74 + 0x3))));
              // b150 @0x10000950
              t78 = (*(uint8_t*)((uint8_t*)((t74 + 0x2))));
              // b153 @0x10000980
              // b157 @0x100009c0
              // b159 @0x100009e0
              // b161 @0x10000a00
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t77) << 0x8)) & 0xffffffff) | (uint64_t)(t78))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t75) << 0x8)) & 0xffffffff) | (uint64_t)(t76));
              // b163 @0x10000a20
              t80 = (*(uint8_t*)((uint8_t*)((t22 + 0x1))));
              // b166 @0x10000a50
              t81 = (*(uint8_t*)((uint8_t*)((t22 + t18))));
              // b168 @0x10000a70
              t82 = (*(uint8_t*)((uint8_t*)((t22 + 0x3))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t82;
              // b171 @0x10000aa0
              t83 = (*(uint8_t*)((uint8_t*)((t22 + 0x2))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t83;
              // b174 @0x10000ad0
              // b177 @0x10000b00
              // b180 @0x10000b30
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t82) << 0x8)) & 0xffffffff) | (uint64_t)(t83))) << 0x10)) & 0xffffffff;
              // b183 @0x10000b60
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t82) << 0x8)) & 0xffffffff) | (uint64_t)(t83))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t80) << 0x8)) & 0xffffffff) | (uint64_t)(t81));
              // b186 @0x10000b90
              if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t77) << 0x8)) & 0xffffffff) | (uint64_t)(t78))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t75) << 0x8)) & 0xffffffff) | (uint64_t)(t76)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t82) << 0x8)) & 0xffffffff) | (uint64_t)(t83))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t80) << 0x8)) & 0xffffffff) | (uint64_t)(t81))))) {
                // b190 @0x10000bd0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
                t0 = 0x174;
                _cse333 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t82) << 0x8)) & 0xffffffff) | (uint64_t)(t83))) << 0x10)) & 0xffffffff;
                _cse334 = ((uint64_t)(((uint32_t)(t80) << 0x8)) & 0xffffffff) | (uint64_t)(t81);
                _cse332 = _cse333 | _cse334;
                t1 = _cse332;
                t2 = 0x11;
                t3 = 0x4;
                t4 = _cse332;
                goto L_0x100000b0;
              }
              // b189 @0x10000bc0
              goto L_0x100008a0;
            }
            // b131 @0x10000820
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
            t0 = 0xfffffffffffffe6e;
            t1 = 0x0;
            t2 = 0x17a1f4;
            t3 = 0x28;
            t4 = 0x5;
            goto L_0x100000b0;
          }
          // b102 @0x10000650
          // b105 @0x10000680
          _cse341 = (int64_t)((int32_t)(t23)) * 0x1001;
          _cse340 = ((((uint64_t)(((uint32_t)(_cse341) >> 0x16)) & 0xffffffff) ^ _cse341) & 0xffffffff) * 0x11;
          _cse339 = ((((uint64_t)(((uint32_t)(_cse340) >> 0x9)) & 0xffffffff) ^ _cse340) & 0xffffffff) * 0x401;
          _cse338 = ((((uint64_t)(((uint32_t)(_cse339) >> 0x2)) & 0xffffffff) ^ _cse339) & 0xffffffff) * 0x81;
          _cse337 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse338) >> 0xc)) & 0xffffffff) ^ _cse338) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
          _cse342 = t20;
          _cse336 = (_cse337 - ((uint64_t)(((uint32_t)(_cse337) / t20)) * _cse342)) + 0x1;
          _cse335 = (_cse336 - ((uint64_t)(((int32_t)((uint32_t)(_cse336)) / (int32_t)(t20))) * _cse342)) + 0x1;
          t64 = (*(uint64_t*)((uint64_t*)((t42 + ((int64_t)((int32_t)((uint32_t)((_cse335 - ((uint64_t)(((int32_t)((uint32_t)(_cse335)) / (int32_t)(t20))) * _cse342))))) * 0x18)))));
          // b108 @0x100006b0
          t65 = (*(uint8_t*)((uint8_t*)((t64 + 0x1))));
          // b111 @0x100006e0
          t66 = (*(uint8_t*)((uint8_t*)((t64 + t18))));
          // b114 @0x10000710
          t67 = (*(uint8_t*)((uint8_t*)((t64 + 0x3))));
          // b117 @0x10000740
          t68 = (*(uint8_t*)((uint8_t*)((t64 + 0x2))));
          // b121 @0x10000780
          // b123 @0x100007a0
          // b125 @0x100007c0
          // b127 @0x100007e0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t67) << 0x8)) & 0xffffffff) | (uint64_t)(t68))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t65) << 0x8)) & 0xffffffff) | (uint64_t)(t66));
          // b129 @0x10000800
          t70 = (*(uint8_t*)((uint8_t*)((t22 + 0x1))));
          // b132 @0x10000830
          t71 = (*(uint8_t*)((uint8_t*)((t22 + t18))));
          // b134 @0x10000850
          t72 = (*(uint8_t*)((uint8_t*)((t22 + 0x3))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t72;
          // b137 @0x10000880
          t73 = (*(uint8_t*)((uint8_t*)((t22 + 0x2))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t73;
          // b140 @0x100008b0
          // b143 @0x100008e0
          // b146 @0x10000910
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t72) << 0x8)) & 0xffffffff) | (uint64_t)(t73))) << 0x10)) & 0xffffffff;
          // b149 @0x10000940
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t72) << 0x8)) & 0xffffffff) | (uint64_t)(t73))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t70) << 0x8)) & 0xffffffff) | (uint64_t)(t71));
          // b152 @0x10000970
          if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t67) << 0x8)) & 0xffffffff) | (uint64_t)(t68))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t65) << 0x8)) & 0xffffffff) | (uint64_t)(t66)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t72) << 0x8)) & 0xffffffff) | (uint64_t)(t73))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t70) << 0x8)) & 0xffffffff) | (uint64_t)(t71))))) {
            // b156 @0x100009b0
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
            t0 = 0x174;
            _cse344 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t72) << 0x8)) & 0xffffffff) | (uint64_t)(t73))) << 0x10)) & 0xffffffff;
            _cse345 = ((uint64_t)(((uint32_t)(t70) << 0x8)) & 0xffffffff) | (uint64_t)(t71);
            _cse343 = _cse344 | _cse345;
            t1 = _cse343;
            t2 = 0x11;
            t3 = 0x4;
            t4 = _cse343;
            goto L_0x100000b0;
          }
          // b155 @0x100009a0
          goto L_0x10000690;
        }
        // b98 @0x10000610
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
        t0 = 0xfffffffffffffe91;
        t1 = 0x0;
        t2 = 0x17a1f4;
        t3 = 0x28;
        t4 = 0x5;
        goto L_0x100000b0;
      }
      // b120 @0x10000770
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
      t0 = 0x174;
      _cse347 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t62) << 0x8)) & 0xffffffff) | (uint64_t)(t63))) << 0x10)) & 0xffffffff;
      _cse348 = ((uint64_t)(((uint32_t)(t60) << 0x8)) & 0xffffffff) | (uint64_t)(t61);
      _cse346 = _cse347 | _cse348;
      t1 = _cse346;
      t2 = 0x11;
      t3 = 0x4;
      t4 = _cse346;
      goto L_0x100000b0;
    }
    // b62 @0x100003d0
    // b65 @0x10000400
    if (t49 != 0x0) {
      // b69 @0x10000440
      goto L_0x10000470;
    }
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
    t0 = t49;
    t1 = 0x5;
    t2 = 0x4;
    t3 = 0x17a1f4;
    t4 = 0x5;
    goto L_0x100000b0;
  }
  // b41 @0x10000280
  // b43 @0x100002a0
  _cse353 = (int64_t)((int32_t)(t23)) * 0x1001;
  _cse352 = ((((uint64_t)(((uint32_t)(_cse353) >> 0x16)) & 0xffffffff) ^ _cse353) & 0xffffffff) * 0x11;
  _cse351 = ((((uint64_t)(((uint32_t)(_cse352) >> 0x9)) & 0xffffffff) ^ _cse352) & 0xffffffff) * 0x401;
  _cse350 = ((((uint64_t)(((uint32_t)(_cse351) >> 0x2)) & 0xffffffff) ^ _cse351) & 0xffffffff) * 0x81;
  _cse349 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse350) >> 0xc)) & 0xffffffff) ^ _cse350) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  t44 = (*(uint64_t*)((uint64_t*)((t42 + ((int64_t)((int32_t)((uint32_t)((_cse349 - ((uint64_t)(((uint32_t)(_cse349) / t20)) * (uint64_t)(t20)))))) * 0x18)))));
  // b45 @0x100002c0
  t45 = (*(uint8_t*)((uint8_t*)((t44 + 0x1))));
  // b47 @0x100002e0
  t46 = (*(uint8_t*)((uint8_t*)((t44 + t18))));
  // b49 @0x10000300
  t47 = (*(uint8_t*)((uint8_t*)((t44 + 0x3))));
  // b51 @0x10000320
  t48 = (*(uint8_t*)((uint8_t*)((t44 + 0x2))));
  // b53 @0x10000340
  // b55 @0x10000360
  // b57 @0x10000380
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t46));
  // b61 @0x100003c0
  t50 = (*(uint8_t*)((uint8_t*)((t22 + 0x1))));
  // b64 @0x100003f0
  t51 = (*(uint8_t*)((uint8_t*)((t22 + t18))));
  // b67 @0x10000420
  t53 = (*(uint8_t*)((uint8_t*)((t22 + 0x3))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t53;
  // b71 @0x10000460
  t55 = (*(uint8_t*)((uint8_t*)((t22 + 0x2))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t55;
  // b74 @0x10000490
  // b77 @0x100004c0
  // b80 @0x100004f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) << 0x10)) & 0xffffffff;
  // b83 @0x10000520
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t50) << 0x8)) & 0xffffffff) | (uint64_t)(t51));
  // b86 @0x10000550
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t45) << 0x8)) & 0xffffffff) | (uint64_t)(t46)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t50) << 0x8)) & 0xffffffff) | (uint64_t)(t51))))) {
    // b90 @0x10000590
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200d590;
    t0 = 0x174;
    _cse355 = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t53) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) << 0x10)) & 0xffffffff;
    _cse356 = ((uint64_t)(((uint32_t)(t50) << 0x8)) & 0xffffffff) | (uint64_t)(t51);
    _cse354 = _cse355 | _cse356;
    t1 = _cse354;
    t2 = 0x11;
    t3 = 0x4;
    t4 = _cse354;
    goto L_0x100000b0;
  }
  // b89 @0x10000580
  goto L_0x100002b0;
L_0x10000160:
  // b23 @0x10000160
  t41 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t39;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %355 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%353)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000150:
  // b22 @0x10000150
  _cse357 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
  t40 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse357)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse357;
  __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %347 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%345)), const:i64(0x3)), const:i64(0x63000000))");
}
