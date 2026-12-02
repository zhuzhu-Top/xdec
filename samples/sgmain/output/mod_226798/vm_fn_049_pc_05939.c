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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t24, t26;
  uint64_t t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51;
  uint64_t t52, t53, t54, t55, t56, t57, t58, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t75;
  uint64_t t77, t78, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t93, t94, t95, t96, t97, t102, t106, t109;
  uint64_t t110, t111, t112, t113, t114, t115, t116, t117, t118, t119, t120, t130;
  uint64_t t140, t143, t146, t152, t162, t172, t182, _cse0, _cse1, _cse2, _cse3, _cse4;
  uint64_t _cse5, _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint64_t _cse17, _cse18, _cse19, _cse21, _cse20, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28;
  uint64_t _cse29, _cse30, _cse31, _cse34, _cse35, _cse36, _cse38, _cse40, _cse39, _cse42, _cse43, _cse45;
  uint64_t _cse46, _cse48, _cse50, _cse49, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57, _cse58, _cse59;
  uint64_t _cse61, _cse60, _cse63, _cse62, _cse65, _cse64, _cse70, _cse69, _cse68, _cse67, _cse66, _cse75;
  uint64_t _cse74, _cse73, _cse72, _cse71, _cse80, _cse79, _cse78, _cse77, _cse76, _cse86, _cse85, _cse84;
  uint64_t _cse83, _cse82, _cse87, _cse81, _cse93, _cse92, _cse91, _cse90, _cse89, _cse94, _cse88, _cse100;
  uint64_t _cse99, _cse98, _cse97, _cse96, _cse101, _cse95, _cse107, _cse106, _cse105, _cse104, _cse103, _cse108;
  uint64_t _cse102, _cse115, _cse114, _cse113, _cse112, _cse111, _cse116, _cse110, _cse109, _cse123, _cse122, _cse121;
  uint64_t _cse120, _cse119, _cse124, _cse118, _cse117, _cse131, _cse130, _cse129, _cse128, _cse127, _cse132, _cse126;
  uint64_t _cse125, _cse140, _cse139, _cse138, _cse137, _cse136, _cse141, _cse135, _cse134, _cse133, _cse149, _cse148;
  uint64_t _cse147, _cse146, _cse145, _cse150, _cse144, _cse143, _cse142, _cse158, _cse157, _cse156, _cse155, _cse154;
  uint64_t _cse159, _cse153, _cse152, _cse151, _cse168, _cse167, _cse166, _cse165, _cse164, _cse169, _cse163, _cse162;
  uint64_t _cse161, _cse160, _cse178, _cse177, _cse176, _cse175, _cse174, _cse179, _cse173, _cse172, _cse171, _cse170;
  uint64_t _cse188, _cse187, _cse186, _cse185, _cse184, _cse189, _cse183, _cse182, _cse181, _cse180, _cse199, _cse198;
  uint64_t _cse197, _cse196, _cse195, _cse200, _cse194, _cse193, _cse192, _cse191, _cse190, _cse210, _cse209, _cse208;
  uint64_t _cse207, _cse206, _cse211, _cse205, _cse204, _cse203, _cse202, _cse201, _cse221, _cse220, _cse219, _cse218;
  uint64_t _cse217, _cse222, _cse216, _cse215, _cse214, _cse213, _cse212, _cse233, _cse232, _cse231, _cse230, _cse229;
  uint64_t _cse234, _cse228, _cse227, _cse226, _cse225, _cse224, _cse223, _cse245, _cse244, _cse243, _cse242, _cse241;
  uint64_t _cse246, _cse240, _cse239, _cse238, _cse237, _cse236, _cse235, _cse257, _cse256, _cse255, _cse254, _cse253;
  uint64_t _cse258, _cse252, _cse251, _cse250, _cse249, _cse248, _cse247, _cse270, _cse269, _cse268, _cse267, _cse266;
  uint64_t _cse271, _cse265, _cse264, _cse263, _cse262, _cse261, _cse260, _cse259, _cse283, _cse282, _cse281, _cse280;
  uint64_t _cse279, _cse284, _cse278, _cse277, _cse276, _cse275, _cse274, _cse273, _cse272, _cse296, _cse295, _cse294;
  uint64_t _cse293, _cse292, _cse297, _cse291, _cse290, _cse289, _cse288, _cse287, _cse286, _cse285, _cse308, _cse307;
  uint64_t _cse306, _cse305, _cse304, _cse309, _cse303, _cse302, _cse301, _cse300, _cse299, _cse298, _cse319, _cse318;
  uint64_t _cse317, _cse316, _cse315, _cse320, _cse314, _cse313, _cse312, _cse311, _cse310, _cse329, _cse328, _cse327;
  uint64_t _cse326, _cse325, _cse330, _cse324, _cse323, _cse322, _cse321, _cse338, _cse337, _cse336, _cse335, _cse334;
  uint64_t _cse339, _cse333, _cse332, _cse331, _cse346, _cse345, _cse344, _cse343, _cse342, _cse347, _cse341, _cse340;
  uint64_t _cse352, _cse351, _cse350, _cse349, _cse348, _cse353, _cse354, _cse355, _cse356, _cse357, _cse358, _cse359;
  uint64_t _cse360, _cse361, _cse362, _cse363, _cse364, _cse365, _cse366, _cse367, _cse368, _cse369, _cse370, _cse371;
  uint64_t _cse372, _cse373, _cse374, _cse377, _cse376, _cse375, _cse378;
  uint32_t t22, t23, t25, t41, t76, t103, t125, t135, t147, t157, t167, t177;
  uint32_t _cse37, _cse41, _cse44, _cse47, _cse51;
  uint8_t t98, t99, t100, t101, t104, t105, t107, t108, t121, t122, t123, t124;
  uint8_t t126, t127, t128, t129, t131, t132, t133, t134, t136, t137, t138, t139;
  uint8_t t141, t142, t144, t145, t148, t149, t150, t151, t153, t154, t155, t156;
  uint8_t t158, t159, t160, t161, t163, t164, t165, t166, t168, t169, t170, t171;
  uint8_t t173, t174, t175, t176, t178, t179, t180, t181, t183, t184, t185, t186;
  uint8_t t187, t188, t189, t190, _cse32, _cse33;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t20 | t21;
  // b2 @0x10000010
  t22 = (*(uint32_t*)((uint32_t*)((t21 + t20))));
  t23 = (*(uint32_t*)((uint32_t*)(((t20 | t21) + 0x4))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t23;
  // b3 @0x10000020
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(t22) + ((uint64_t)((t22 >> 0x1f)) & 0xffffffff)))) >> 0x1)));
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1001;
  // b6 @0x10000050
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0xffffffff9e3779b1;
  // b7 @0x10000060
  if ((int32_t)(t23) >= (int32_t)(((int32_t)((uint32_t)(((uint64_t)(t22) + ((uint64_t)((t22 >> 0x1f)) & 0xffffffff)))) >> 0x1))) {
    // b9 @0x10000080
L_0x100000a0:
    // b11 @0x100000a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0xffffffffffffffff;
    // b13 @0x100000c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0xfffffffffffffffe;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620186d0;
    // b15 @0x100000e0
    _cse10 = t20 | t21;
    _cse9 = t20 | _cse10;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
    t26 = sub_16e220(__entry_x27, 0x0, _cse9, t20, _cse9, 0xffffffffffffffff, 0x10, 0x1b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620186d0;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170a0;
    // b17 @0x10000100
    _cse11 = __entry_x25 + 0x70;
    t27 = (*(uint64_t*)((uint64_t*)(_cse11)));
    (*(uint64_t*)((uint64_t*)(_cse11))) = t27 - 0xb0;
    t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
    (*(uint64_t*)((uint64_t*)(t27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
    (*(uint64_t*)((uint64_t*)((t27 + 0x8)))) = t28;
    t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
    (*(uint64_t*)((uint64_t*)((t27 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
    (*(uint64_t*)((uint64_t*)((t27 + 0x18)))) = t29;
    t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
    (*(uint64_t*)((uint64_t*)((t27 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
    (*(uint64_t*)((uint64_t*)((t27 + 0x28)))) = t30;
    t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
    (*(uint64_t*)((uint64_t*)((t27 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
    (*(uint64_t*)((uint64_t*)((t27 + 0x38)))) = t31;
    _cse12 = __entry_x25 + 0xc8;
    t32 = (*(uint64_t*)((uint64_t*)(_cse12)));
    _cse13 = __entry_x25 + 0xc0;
    (*(uint64_t*)((uint64_t*)((t27 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
    (*(uint64_t*)((uint64_t*)((t27 + 0x48)))) = t32;
    _cse14 = __entry_x25 + 0xd8;
    t33 = (*(uint64_t*)((uint64_t*)(_cse14)));
    _cse15 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((t27 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
    (*(uint64_t*)((uint64_t*)((t27 + 0x58)))) = t33;
    _cse16 = __entry_x25 + 0xe8;
    t34 = (*(uint64_t*)((uint64_t*)(_cse16)));
    _cse17 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((t27 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
    (*(uint64_t*)((uint64_t*)((t27 + 0x68)))) = t34;
    _cse18 = __entry_x25 + 0xf8;
    t35 = (*(uint64_t*)((uint64_t*)(_cse18)));
    _cse19 = __entry_x25 + 0xf0;
    (*(uint64_t*)((uint64_t*)((t27 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
    (*(uint64_t*)((uint64_t*)((t27 + 0x78)))) = t35;
    t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
    (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse12))) = t36;
    t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse14))) = t37;
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse16))) = t38;
    (*(uint64_t*)((uint64_t*)(_cse19))) = t27;
    (*(uint64_t*)((uint64_t*)(_cse18))) = 0x620186d0;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t39 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
    // b19 @0x10000120
    t40 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t41 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t41;
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t41 << 0x1)) & 0xffffffff;
    // b23 @0x10000160
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)((t41 << 0x1)) & 0xffffffff)))) * 0x18;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620170f0;
    // b27 @0x100001a0
    _cse21 = (int64_t)((int32_t)((uint32_t)(((uint64_t)((t41 << 0x1)) & 0xffffffff)))) * 0x18;
    _cse20 = t40 | _cse21;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620170f0;
    t42 = sub_161474(__entry_x28, __entry_x27, 0x2c, 0x0, t40, 0x19, 0x1b, _cse20);
    if (t42 != 0x0) {
      goto L_0x100001d0;
    }
    // b29 @0x100001c0
    // b32 @0x100001f0
    t44 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    _cse22 = __entry_x25 + 0x40;
    t45 = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t44 | t45;
    (*(uint64_t*)((uint64_t*)(_cse22))) = 0xffffffffffffffff;
    // b34 @0x10000210
    if ((t44 | t45) != 0x0) {
      // b36 @0x10000230
      // b39 @0x10000260
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t44 | (t44 | t45);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t44 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017180;
      // b42 @0x10000290
      t47 = sub_16e220(__entry_x27, 0x8, 0x0, 0x12, 0xa, 0x0, t44, t44 | t45);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017180;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620536e0;
      // b45 @0x100002c0
      _cse23 = __entry_x25 + 0x70;
      t62 = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)(_cse23))) = t62 - 0x80;
      t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t62))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x8)))) = t63;
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x18)))) = t64;
      t65 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x28)))) = t65;
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t62 + 0x38)))) = t66;
      _cse24 = __entry_x25 + 0xc8;
      t67 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t62 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((t62 + 0x48)))) = t67;
      _cse26 = __entry_x25 + 0xd8;
      t68 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t62 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t62 + 0x58)))) = t68;
      _cse28 = __entry_x25 + 0xe8;
      t69 = (*(uint64_t*)((uint64_t*)(_cse28)));
      _cse29 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t62 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)((t62 + 0x68)))) = t69;
      _cse30 = __entry_x25 + 0xf8;
      t70 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t62 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t62 + 0x78)))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse26))) = t72;
      t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse28))) = t73;
      (*(uint64_t*)((uint64_t*)(_cse31))) = t62;
      (*(uint64_t*)((uint64_t*)(_cse30))) = 0x62017180;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t74 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
      // b47 @0x100002e0
      t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t75 != 0x0) {
        // b49 @0x10000300
        // b52 @0x10000330
        t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t78 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        (*(uint8_t*)((uint8_t*)((t77 + t78)))) = (uint8_t)(t79);
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t75 + t77;
        // b58 @0x10000390
        (*(uint8_t*)((uint8_t*)(((t75 + t77) - 0x1)))) = (uint8_t)(t79);
        // b61 @0x100003c0
        if (0x3 <= t75) {
          // b66 @0x10000410
          // b71 @0x10000460
          _cse32 = (uint8_t)(t79);
          (*(uint8_t*)((uint8_t*)((t77 + 0x1)))) = _cse32;
          (*(uint8_t*)((uint8_t*)((t77 + 0x2)))) = _cse32;
          (*(uint8_t*)((uint8_t*)(((t75 + t77) - 0x2)))) = _cse32;
          // b75 @0x100004a0
          (*(uint8_t*)((uint8_t*)(((t75 + t77) - 0x3)))) = (uint8_t)(t79);
          // b79 @0x100004e0
          if (0x7 <= t75) {
            // b83 @0x10000520
            // b88 @0x10000570
            _cse33 = (uint8_t)(t79);
            (*(uint8_t*)((uint8_t*)((t77 + 0x3)))) = _cse33;
            (*(uint8_t*)((uint8_t*)(((t75 + t77) - 0x4)))) = _cse33;
            // b92 @0x100005b0
            if (0x9 <= t75) {
              // b96 @0x100005f0
              // b101 @0x10000640
              // b105 @0x10000680
              // b110 @0x100006d0
              // b115 @0x10000720
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t77 + (-t77 & 0x3);
              // b121 @0x10000780
              // b125 @0x100007c0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t75 - (-t77 & 0x3)) & 0xfffffffffffffffc;
              // b129 @0x10000800
              // b133 @0x10000840
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1010101;
              // b137 @0x10000880
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t79 & 0xff) * 0x1010101;
              // b141 @0x100008c0
              (*(uint32_t*)((uint32_t*)((t77 + (-t77 & 0x3))))) = (uint32_t)(((t79 & 0xff) * 0x1010101));
              // b145 @0x10000900
              _cse34 = -t77 & 0x3;
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t77 + _cse34) + ((t75 - _cse34) & 0xfffffffffffffffc);
              // b150 @0x10000950
              _cse35 = ((-(t77)) & 0x3);
              (*(uint32_t*)((uint32_t*)((((t77 + _cse35) + ((t75 - _cse35) & 0xfffffffffffffffc)) - 0x4)))) = (uint32_t)(((t79 & 0xff) * 0x1010101));
              // b153 @0x10000980
              if (0x9 <= ((t75 - (-t77 & 0x3)) & 0xfffffffffffffffc)) {
                // b156 @0x100009b0
                // b161 @0x10000a00
                _cse36 = (t77 + ((-(t77)) & 0x3));
                _cse38 = (t79 & 0xff) * 0x1010101;
                _cse37 = (uint32_t)(_cse38);
                (*(uint32_t*)((uint32_t*)((_cse36 + 0x4)))) = _cse37;
                (*(uint32_t*)((uint32_t*)((_cse36 + 0x8)))) = _cse37;
                // b164 @0x10000a30
                _cse40 = ((-(t77)) & 0x3);
                _cse39 = ((t77 + _cse40) + ((t75 - _cse40) & 0xfffffffffffffffc));
                _cse42 = (t79 & 0xff) * 0x1010101;
                _cse41 = (uint32_t)(_cse42);
                (*(uint32_t*)((uint32_t*)((_cse39 - 0xc)))) = _cse41;
                (*(uint32_t*)((uint32_t*)((_cse39 - 0x8)))) = _cse41;
                // b168 @0x10000a70
                if (0x19 <= ((t75 - (-t77 & 0x3)) & 0xfffffffffffffffc)) {
                  // b172 @0x10000ab0
                  // b177 @0x10000b00
                  _cse43 = (t77 + ((-(t77)) & 0x3));
                  _cse45 = (t79 & 0xff) * 0x1010101;
                  _cse44 = (uint32_t)(_cse45);
                  (*(uint32_t*)((uint32_t*)((_cse43 + 0xc)))) = _cse44;
                  (*(uint32_t*)((uint32_t*)((_cse43 + 0x10)))) = _cse44;
                  // b181 @0x10000b40
                  _cse46 = (t77 + ((-(t77)) & 0x3));
                  _cse48 = (t79 & 0xff) * 0x1010101;
                  _cse47 = (uint32_t)(_cse48);
                  (*(uint32_t*)((uint32_t*)((_cse46 + 0x14)))) = _cse47;
                  (*(uint32_t*)((uint32_t*)((_cse46 + 0x18)))) = _cse47;
                  // b185 @0x10000b80
                  _cse50 = ((-(t77)) & 0x3);
                  _cse49 = ((t77 + _cse50) + ((t75 - _cse50) & 0xfffffffffffffffc));
                  _cse52 = (t79 & 0xff) * 0x1010101;
                  _cse51 = (uint32_t)(_cse52);
                  (*(uint32_t*)((uint32_t*)((_cse49 - 0x1c)))) = _cse51;
                  (*(uint32_t*)((uint32_t*)((_cse49 - 0x18)))) = _cse51;
                  // b190 @0x10000bd0
                  _cse53 = ((-(t77)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t77 + _cse53) + ((t75 - _cse53) & 0xfffffffffffffffc)) - 0x14)))) = (uint32_t)(((t79 & 0xff) * 0x1010101));
                  // b193 @0x10000c00
                  // b196 @0x10000c30
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((t77 + (-t77 & 0x3)) & 0x4) | 0x18;
                  // b199 @0x10000c60
                  _cse54 = -t77 & 0x3;
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t75 - _cse54) & 0xfffffffffffffffc) - (((t77 + _cse54) & 0x4) | 0x18);
                  // b202 @0x10000c90
                  _cse55 = ((-(t77)) & 0x3);
                  (*(uint32_t*)((uint32_t*)((((t77 + _cse55) + ((t75 - _cse55) & 0xfffffffffffffffc)) - 0x10)))) = (uint32_t)(((t79 & 0xff) * 0x1010101));
                  // b206 @0x10000cd0
                  _cse56 = -t77 & 0x3;
                  if (0x20 <= (((t75 - _cse56) & 0xfffffffffffffffc) - (((t77 + _cse56) & 0x4) | 0x18))) {
                    // b209 @0x10000d00
                    // b214 @0x10000d50
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)((uint32_t)(((t79 & 0xff) * 0x1010101))) & 0xffffffff) << 0x20;
                    // b218 @0x10000d90
                    _cse57 = (uint64_t)((uint32_t)(((t79 & 0xff) * 0x1010101))) & 0xffffffff;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (_cse57 << 0x20) | _cse57;
                    // b222 @0x10000dd0
                    _cse58 = t77 + (-t77 & 0x3);
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = _cse58 + ((_cse58 & 0x4) | 0x18);
                    goto L_0x10000e10;
                  }
                  // b210 @0x10000d10
                  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                  t0 = 0x17c8e0;
                  _cse59 = -t77 & 0x3;
                  t1 = ((t75 - _cse59) & 0xfffffffffffffffc) - (((t77 + _cse59) & 0x4) | 0x18);
                  t2 = 0x20;
                  t3 = 0x1b;
                  t4 = 0xfffffffffffffff0;
                  t5 = 0x17c008;
                  t6 = 0x187594;
                  goto L_0x10000340;
                }
                // b173 @0x10000ac0
                (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
                t0 = 0x1c;
                _cse61 = -t77 & 0x3;
                _cse60 = (t75 - _cse61) & 0xfffffffffffffffc;
                t1 = _cse60;
                t2 = 0x19;
                t3 = 0xfffffffffffffff4;
                _cse63 = t77 + _cse61;
                _cse62 = _cse63 + _cse60;
                t4 = _cse62;
                t5 = _cse62;
                t6 = 0x187594;
                goto L_0x10000340;
              }
              // b157 @0x100009c0
              (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
              t0 = 0x17c8e0;
              _cse65 = -t77;
              _cse64 = _cse65 & 0x3;
              t1 = (t75 - _cse64) & 0xfffffffffffffffc;
              t2 = 0x9;
              t3 = 0x1010101;
              t4 = 0xfffffffffffffffc;
              t5 = _cse64;
              t6 = 0x187594;
              goto L_0x10000340;
            }
            // b97 @0x10000600
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
            t0 = 0x18;
            t1 = t75;
            t2 = 0x9;
            t3 = 0x19;
            t4 = t79;
            t5 = 0x1b;
            t6 = 0x187594;
            goto L_0x10000340;
          }
          // b84 @0x10000530
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
          t0 = 0x186208;
          t1 = t75;
          t2 = 0x7;
          t3 = t79;
          t4 = t79;
          t5 = 0x1b;
          t6 = 0x187594;
          goto L_0x10000340;
        }
        // b67 @0x10000420
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
        t0 = 0x0; /* t0: never set up on this edge */
        t1 = t75;
        t2 = 0x3;
        t3 = 0x19;
        t4 = 0x1a;
        t5 = 0x1b;
        t6 = 0x187594;
        goto L_0x10000340;
      }
      goto L_0x10000310;
    }
    goto L_0x10000240;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t25 = (*(uint32_t*)((uint32_t*)((t24 + t20))));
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
  // b33 @0x10000200
  // b35 @0x10000220
  // b38 @0x10000250
  t46 = (*(uint64_t*)((uint64_t*)(((t20 | t21) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t46;
  // b41 @0x10000280
  _cse70 = (int64_t)((int32_t)(t25)) * 0x1001;
  _cse69 = ((((uint64_t)(((uint32_t)(_cse70) >> 0x16)) & 0xffffffff) ^ _cse70) & 0xffffffff) * 0x11;
  _cse68 = ((((uint64_t)(((uint32_t)(_cse69) >> 0x9)) & 0xffffffff) ^ _cse69) & 0xffffffff) * 0x401;
  _cse67 = ((((uint64_t)(((uint32_t)(_cse68) >> 0x2)) & 0xffffffff) ^ _cse68) & 0xffffffff) * 0x81;
  _cse66 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse67) >> 0xc)) & 0xffffffff) ^ _cse67) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse66 - ((uint64_t)(((uint32_t)(_cse66) / t22)) * (uint64_t)(t22));
  // b44 @0x100002b0
  // b46 @0x100002d0
  _cse75 = (int64_t)((int32_t)(t25)) * 0x1001;
  _cse74 = ((((uint64_t)(((uint32_t)(_cse75) >> 0x16)) & 0xffffffff) ^ _cse75) & 0xffffffff) * 0x11;
  _cse73 = ((((uint64_t)(((uint32_t)(_cse74) >> 0x9)) & 0xffffffff) ^ _cse74) & 0xffffffff) * 0x401;
  _cse72 = ((((uint64_t)(((uint32_t)(_cse73) >> 0x2)) & 0xffffffff) ^ _cse73) & 0xffffffff) * 0x81;
  _cse71 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse72) >> 0xc)) & 0xffffffff) ^ _cse72) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse71 - ((uint64_t)(((uint32_t)(_cse71) / t22)) * (uint64_t)(t22)))))) * 0x18;
  // b48 @0x100002f0
  // b51 @0x10000320
  _cse80 = (int64_t)((int32_t)(t25)) * 0x1001;
  _cse79 = ((((uint64_t)(((uint32_t)(_cse80) >> 0x16)) & 0xffffffff) ^ _cse80) & 0xffffffff) * 0x11;
  _cse78 = ((((uint64_t)(((uint32_t)(_cse79) >> 0x9)) & 0xffffffff) ^ _cse79) & 0xffffffff) * 0x401;
  _cse77 = ((((uint64_t)(((uint32_t)(_cse78) >> 0x2)) & 0xffffffff) ^ _cse78) & 0xffffffff) * 0x81;
  _cse76 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse77) >> 0xc)) & 0xffffffff) ^ _cse77) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  t76 = (*(uint32_t*)((uint32_t*)(((t46 + ((int64_t)((int32_t)((uint32_t)((_cse76 - ((uint64_t)(((uint32_t)(_cse76) / t22)) * (uint64_t)(t22)))))) * 0x18)) + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t76;
  // b54 @0x10000350
  if (t76 == 0x0) {
    // b57 @0x10000380
L_0x100003b0:
    // b60 @0x100003b0
    t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    if ((uint32_t)(t95) != 0xfffffffe) {
      goto L_0x10000400;
    }
    // b64 @0x100003f0
    goto L_0x100000a0;
  }
  // b56 @0x10000370
  // b59 @0x100003a0
  if (t76 != 0x1) {
    // b63 @0x100003e0
L_0x10000440:
    // b69 @0x10000440
    // b73 @0x10000480
    // b77 @0x100004c0
    // b81 @0x10000500
    _cse86 = (int64_t)((int32_t)(t25)) * 0x1001;
    _cse85 = ((((uint64_t)(((uint32_t)(_cse86) >> 0x16)) & 0xffffffff) ^ _cse86) & 0xffffffff) * 0x11;
    _cse84 = ((((uint64_t)(((uint32_t)(_cse85) >> 0x9)) & 0xffffffff) ^ _cse85) & 0xffffffff) * 0x401;
    _cse83 = ((((uint64_t)(((uint32_t)(_cse84) >> 0x2)) & 0xffffffff) ^ _cse84) & 0xffffffff) * 0x81;
    _cse82 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse83) >> 0xc)) & 0xffffffff) ^ _cse83) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
    _cse87 = t22;
    _cse81 = (_cse82 - ((uint64_t)(((uint32_t)(_cse82) / t22)) * _cse87)) + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse81 - ((uint64_t)(((int32_t)((uint32_t)(_cse81)) / (int32_t)(t22))) * _cse87);
    // b86 @0x10000550
    // b90 @0x10000590
    _cse93 = (int64_t)((int32_t)(t25)) * 0x1001;
    _cse92 = ((((uint64_t)(((uint32_t)(_cse93) >> 0x16)) & 0xffffffff) ^ _cse93) & 0xffffffff) * 0x11;
    _cse91 = ((((uint64_t)(((uint32_t)(_cse92) >> 0x9)) & 0xffffffff) ^ _cse92) & 0xffffffff) * 0x401;
    _cse90 = ((((uint64_t)(((uint32_t)(_cse91) >> 0x2)) & 0xffffffff) ^ _cse91) & 0xffffffff) * 0x81;
    _cse89 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse90) >> 0xc)) & 0xffffffff) ^ _cse90) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
    _cse94 = t22;
    _cse88 = (_cse89 - ((uint64_t)(((uint32_t)(_cse89) / t22)) * _cse94)) + 0x1;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse88 - ((uint64_t)(((int32_t)((uint32_t)(_cse88)) / (int32_t)(t22))) * _cse94))))) * 0x18;
    // b94 @0x100005d0
    // b99 @0x10000620
    _cse100 = (int64_t)((int32_t)(t25)) * 0x1001;
    _cse99 = ((((uint64_t)(((uint32_t)(_cse100) >> 0x16)) & 0xffffffff) ^ _cse100) & 0xffffffff) * 0x11;
    _cse98 = ((((uint64_t)(((uint32_t)(_cse99) >> 0x9)) & 0xffffffff) ^ _cse99) & 0xffffffff) * 0x401;
    _cse97 = ((((uint64_t)(((uint32_t)(_cse98) >> 0x2)) & 0xffffffff) ^ _cse98) & 0xffffffff) * 0x81;
    _cse96 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse97) >> 0xc)) & 0xffffffff) ^ _cse97) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
    _cse101 = t22;
    _cse95 = (_cse96 - ((uint64_t)(((uint32_t)(_cse96) / t22)) * _cse101)) + 0x1;
    t103 = (*(uint32_t*)((uint32_t*)(((t46 + ((int64_t)((int32_t)((uint32_t)((_cse95 - ((uint64_t)(((int32_t)((uint32_t)(_cse95)) / (int32_t)(t22))) * _cse101))))) * 0x18)) + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t103;
    // b103 @0x10000660
    if (t103 == 0x1) {
      // b108 @0x100006b0
      // b113 @0x10000700
      _cse107 = (int64_t)((int32_t)(t25)) * 0x1001;
      _cse106 = ((((uint64_t)(((uint32_t)(_cse107) >> 0x16)) & 0xffffffff) ^ _cse107) & 0xffffffff) * 0x11;
      _cse105 = ((((uint64_t)(((uint32_t)(_cse106) >> 0x9)) & 0xffffffff) ^ _cse106) & 0xffffffff) * 0x401;
      _cse104 = ((((uint64_t)(((uint32_t)(_cse105) >> 0x2)) & 0xffffffff) ^ _cse105) & 0xffffffff) * 0x81;
      _cse103 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse104) >> 0xc)) & 0xffffffff) ^ _cse104) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
      _cse108 = t22;
      _cse102 = (_cse103 - ((uint64_t)(((uint32_t)(_cse103) / t22)) * _cse108)) + 0x1;
      t106 = (*(uint64_t*)((uint64_t*)((t46 + ((int64_t)((int32_t)((uint32_t)((_cse102 - ((uint64_t)(((int32_t)((uint32_t)(_cse102)) / (int32_t)(t22))) * _cse108))))) * 0x18)))));
      // b119 @0x10000760
      t108 = (*(uint8_t*)((uint8_t*)((t106 + 0x1))));
      // b124 @0x100007b0
      t122 = (*(uint8_t*)((uint8_t*)((t106 + t20))));
      // b128 @0x100007f0
      t123 = (*(uint8_t*)((uint8_t*)((t106 + 0x3))));
      // b132 @0x10000830
      t124 = (*(uint8_t*)((uint8_t*)((t106 + 0x2))));
      // b136 @0x10000870
      // b140 @0x100008b0
      // b144 @0x100008f0
      // b149 @0x10000940
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t123) << 0x8)) & 0xffffffff) | (uint64_t)(t124))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t108) << 0x8)) & 0xffffffff) | (uint64_t)(t122));
      // b152 @0x10000970
      t126 = (*(uint8_t*)((uint8_t*)((t24 + 0x1))));
      // b155 @0x100009a0
      t127 = (*(uint8_t*)((uint8_t*)((t24 + t20))));
      // b160 @0x100009f0
      t128 = (*(uint8_t*)((uint8_t*)((t24 + 0x3))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t128;
      // b163 @0x10000a20
      t129 = (*(uint8_t*)((uint8_t*)((t24 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t129;
      // b167 @0x10000a60
      // b171 @0x10000aa0
      // b176 @0x10000af0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t128) << 0x8)) & 0xffffffff) | (uint64_t)(t129))) << 0x10)) & 0xffffffff;
      // b180 @0x10000b30
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t128) << 0x8)) & 0xffffffff) | (uint64_t)(t129))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t126) << 0x8)) & 0xffffffff) | (uint64_t)(t127));
      // b184 @0x10000b70
      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t123) << 0x8)) & 0xffffffff) | (uint64_t)(t124))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t108) << 0x8)) & 0xffffffff) | (uint64_t)(t122)))) != (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t128) << 0x8)) & 0xffffffff) | (uint64_t)(t129))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t126) << 0x8)) & 0xffffffff) | (uint64_t)(t127))))) {
        // b188 @0x10000bb0
L_0x100007a0:
        // b123 @0x100007a0
        // b127 @0x100007e0
        // b131 @0x10000820
        // b135 @0x10000860
        _cse115 = (int64_t)((int32_t)(t25)) * 0x1001;
        _cse114 = ((((uint64_t)(((uint32_t)(_cse115) >> 0x16)) & 0xffffffff) ^ _cse115) & 0xffffffff) * 0x11;
        _cse113 = ((((uint64_t)(((uint32_t)(_cse114) >> 0x9)) & 0xffffffff) ^ _cse114) & 0xffffffff) * 0x401;
        _cse112 = ((((uint64_t)(((uint32_t)(_cse113) >> 0x2)) & 0xffffffff) ^ _cse113) & 0xffffffff) * 0x81;
        _cse111 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse112) >> 0xc)) & 0xffffffff) ^ _cse112) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
        _cse116 = t22;
        _cse110 = (_cse111 - ((uint64_t)(((uint32_t)(_cse111) / t22)) * _cse116)) + 0x1;
        _cse109 = (_cse110 - ((uint64_t)(((int32_t)((uint32_t)(_cse110)) / (int32_t)(t22))) * _cse116)) + 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse109 - ((uint64_t)(((int32_t)((uint32_t)(_cse109)) / (int32_t)(t22))) * _cse116);
        // b139 @0x100008a0
        // b143 @0x100008e0
        _cse123 = (int64_t)((int32_t)(t25)) * 0x1001;
        _cse122 = ((((uint64_t)(((uint32_t)(_cse123) >> 0x16)) & 0xffffffff) ^ _cse123) & 0xffffffff) * 0x11;
        _cse121 = ((((uint64_t)(((uint32_t)(_cse122) >> 0x9)) & 0xffffffff) ^ _cse122) & 0xffffffff) * 0x401;
        _cse120 = ((((uint64_t)(((uint32_t)(_cse121) >> 0x2)) & 0xffffffff) ^ _cse121) & 0xffffffff) * 0x81;
        _cse119 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse120) >> 0xc)) & 0xffffffff) ^ _cse120) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
        _cse124 = t22;
        _cse118 = (_cse119 - ((uint64_t)(((uint32_t)(_cse119) / t22)) * _cse124)) + 0x1;
        _cse117 = (_cse118 - ((uint64_t)(((int32_t)((uint32_t)(_cse118)) / (int32_t)(t22))) * _cse124)) + 0x1;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse117 - ((uint64_t)(((int32_t)((uint32_t)(_cse117)) / (int32_t)(t22))) * _cse124))))) * 0x18;
        // b148 @0x10000930
        // b151 @0x10000960
        _cse131 = (int64_t)((int32_t)(t25)) * 0x1001;
        _cse130 = ((((uint64_t)(((uint32_t)(_cse131) >> 0x16)) & 0xffffffff) ^ _cse131) & 0xffffffff) * 0x11;
        _cse129 = ((((uint64_t)(((uint32_t)(_cse130) >> 0x9)) & 0xffffffff) ^ _cse130) & 0xffffffff) * 0x401;
        _cse128 = ((((uint64_t)(((uint32_t)(_cse129) >> 0x2)) & 0xffffffff) ^ _cse129) & 0xffffffff) * 0x81;
        _cse127 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse128) >> 0xc)) & 0xffffffff) ^ _cse128) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
        _cse132 = t22;
        _cse126 = (_cse127 - ((uint64_t)(((uint32_t)(_cse127) / t22)) * _cse132)) + 0x1;
        _cse125 = (_cse126 - ((uint64_t)(((int32_t)((uint32_t)(_cse126)) / (int32_t)(t22))) * _cse132)) + 0x1;
        t125 = (*(uint32_t*)((uint32_t*)(((t46 + ((int64_t)((int32_t)((uint32_t)((_cse125 - ((uint64_t)(((int32_t)((uint32_t)(_cse125)) / (int32_t)(t22))) * _cse132))))) * 0x18)) + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t125;
        // b154 @0x10000990
        if (t125 != 0x0) {
          // b158 @0x100009d0
          // b162 @0x10000a10
          if (t125 != 0x1) {
            // b166 @0x10000a50
L_0x10000a90:
            // b170 @0x10000a90
            // b175 @0x10000ae0
            // b179 @0x10000b20
            // b183 @0x10000b60
            _cse140 = (int64_t)((int32_t)(t25)) * 0x1001;
            _cse139 = ((((uint64_t)(((uint32_t)(_cse140) >> 0x16)) & 0xffffffff) ^ _cse140) & 0xffffffff) * 0x11;
            _cse138 = ((((uint64_t)(((uint32_t)(_cse139) >> 0x9)) & 0xffffffff) ^ _cse139) & 0xffffffff) * 0x401;
            _cse137 = ((((uint64_t)(((uint32_t)(_cse138) >> 0x2)) & 0xffffffff) ^ _cse138) & 0xffffffff) * 0x81;
            _cse136 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse137) >> 0xc)) & 0xffffffff) ^ _cse137) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
            _cse141 = t22;
            _cse135 = (_cse136 - ((uint64_t)(((uint32_t)(_cse136) / t22)) * _cse141)) + 0x1;
            _cse134 = (_cse135 - ((uint64_t)(((int32_t)((uint32_t)(_cse135)) / (int32_t)(t22))) * _cse141)) + 0x1;
            _cse133 = (_cse134 - ((uint64_t)(((int32_t)((uint32_t)(_cse134)) / (int32_t)(t22))) * _cse141)) + 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse133 - ((uint64_t)(((int32_t)((uint32_t)(_cse133)) / (int32_t)(t22))) * _cse141);
            // b187 @0x10000ba0
            // b192 @0x10000bf0
            _cse149 = (int64_t)((int32_t)(t25)) * 0x1001;
            _cse148 = ((((uint64_t)(((uint32_t)(_cse149) >> 0x16)) & 0xffffffff) ^ _cse149) & 0xffffffff) * 0x11;
            _cse147 = ((((uint64_t)(((uint32_t)(_cse148) >> 0x9)) & 0xffffffff) ^ _cse148) & 0xffffffff) * 0x401;
            _cse146 = ((((uint64_t)(((uint32_t)(_cse147) >> 0x2)) & 0xffffffff) ^ _cse147) & 0xffffffff) * 0x81;
            _cse145 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse146) >> 0xc)) & 0xffffffff) ^ _cse146) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
            _cse150 = t22;
            _cse144 = (_cse145 - ((uint64_t)(((uint32_t)(_cse145) / t22)) * _cse150)) + 0x1;
            _cse143 = (_cse144 - ((uint64_t)(((int32_t)((uint32_t)(_cse144)) / (int32_t)(t22))) * _cse150)) + 0x1;
            _cse142 = (_cse143 - ((uint64_t)(((int32_t)((uint32_t)(_cse143)) / (int32_t)(t22))) * _cse150)) + 0x1;
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse142 - ((uint64_t)(((int32_t)((uint32_t)(_cse142)) / (int32_t)(t22))) * _cse150))))) * 0x18;
            // b195 @0x10000c20
            // b198 @0x10000c50
            _cse158 = (int64_t)((int32_t)(t25)) * 0x1001;
            _cse157 = ((((uint64_t)(((uint32_t)(_cse158) >> 0x16)) & 0xffffffff) ^ _cse158) & 0xffffffff) * 0x11;
            _cse156 = ((((uint64_t)(((uint32_t)(_cse157) >> 0x9)) & 0xffffffff) ^ _cse157) & 0xffffffff) * 0x401;
            _cse155 = ((((uint64_t)(((uint32_t)(_cse156) >> 0x2)) & 0xffffffff) ^ _cse156) & 0xffffffff) * 0x81;
            _cse154 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse155) >> 0xc)) & 0xffffffff) ^ _cse155) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
            _cse159 = t22;
            _cse153 = (_cse154 - ((uint64_t)(((uint32_t)(_cse154) / t22)) * _cse159)) + 0x1;
            _cse152 = (_cse153 - ((uint64_t)(((int32_t)((uint32_t)(_cse153)) / (int32_t)(t22))) * _cse159)) + 0x1;
            _cse151 = (_cse152 - ((uint64_t)(((int32_t)((uint32_t)(_cse152)) / (int32_t)(t22))) * _cse159)) + 0x1;
            t135 = (*(uint32_t*)((uint32_t*)(((t46 + ((int64_t)((int32_t)((uint32_t)((_cse151 - ((uint64_t)(((int32_t)((uint32_t)(_cse151)) / (int32_t)(t22))) * _cse159))))) * 0x18)) + 0x8))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t135;
            // b201 @0x10000c80
            if (t135 != 0x0) {
              // b204 @0x10000cb0
              // b208 @0x10000cf0
              if (t135 != 0x1) {
                // b213 @0x10000d40
L_0x10000d80:
                // b217 @0x10000d80
                // b221 @0x10000dc0
                // b225 @0x10000e00
                // b229 @0x10000e40
                _cse168 = (int64_t)((int32_t)(t25)) * 0x1001;
                _cse167 = ((((uint64_t)(((uint32_t)(_cse168) >> 0x16)) & 0xffffffff) ^ _cse168) & 0xffffffff) * 0x11;
                _cse166 = ((((uint64_t)(((uint32_t)(_cse167) >> 0x9)) & 0xffffffff) ^ _cse167) & 0xffffffff) * 0x401;
                _cse165 = ((((uint64_t)(((uint32_t)(_cse166) >> 0x2)) & 0xffffffff) ^ _cse166) & 0xffffffff) * 0x81;
                _cse164 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse165) >> 0xc)) & 0xffffffff) ^ _cse165) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                _cse169 = t22;
                _cse163 = (_cse164 - ((uint64_t)(((uint32_t)(_cse164) / t22)) * _cse169)) + 0x1;
                _cse162 = (_cse163 - ((uint64_t)(((int32_t)((uint32_t)(_cse163)) / (int32_t)(t22))) * _cse169)) + 0x1;
                _cse161 = (_cse162 - ((uint64_t)(((int32_t)((uint32_t)(_cse162)) / (int32_t)(t22))) * _cse169)) + 0x1;
                _cse160 = (_cse161 - ((uint64_t)(((int32_t)((uint32_t)(_cse161)) / (int32_t)(t22))) * _cse169)) + 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse160 - ((uint64_t)(((int32_t)((uint32_t)(_cse160)) / (int32_t)(t22))) * _cse169);
                // b233 @0x10000e80
                // b237 @0x10000ec0
                _cse178 = (int64_t)((int32_t)(t25)) * 0x1001;
                _cse177 = ((((uint64_t)(((uint32_t)(_cse178) >> 0x16)) & 0xffffffff) ^ _cse178) & 0xffffffff) * 0x11;
                _cse176 = ((((uint64_t)(((uint32_t)(_cse177) >> 0x9)) & 0xffffffff) ^ _cse177) & 0xffffffff) * 0x401;
                _cse175 = ((((uint64_t)(((uint32_t)(_cse176) >> 0x2)) & 0xffffffff) ^ _cse176) & 0xffffffff) * 0x81;
                _cse174 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse175) >> 0xc)) & 0xffffffff) ^ _cse175) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                _cse179 = t22;
                _cse173 = (_cse174 - ((uint64_t)(((uint32_t)(_cse174) / t22)) * _cse179)) + 0x1;
                _cse172 = (_cse173 - ((uint64_t)(((int32_t)((uint32_t)(_cse173)) / (int32_t)(t22))) * _cse179)) + 0x1;
                _cse171 = (_cse172 - ((uint64_t)(((int32_t)((uint32_t)(_cse172)) / (int32_t)(t22))) * _cse179)) + 0x1;
                _cse170 = (_cse171 - ((uint64_t)(((int32_t)((uint32_t)(_cse171)) / (int32_t)(t22))) * _cse179)) + 0x1;
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse170 - ((uint64_t)(((int32_t)((uint32_t)(_cse170)) / (int32_t)(t22))) * _cse179))))) * 0x18;
                // b242 @0x10000f10
                // b245 @0x10000f40
                _cse188 = (int64_t)((int32_t)(t25)) * 0x1001;
                _cse187 = ((((uint64_t)(((uint32_t)(_cse188) >> 0x16)) & 0xffffffff) ^ _cse188) & 0xffffffff) * 0x11;
                _cse186 = ((((uint64_t)(((uint32_t)(_cse187) >> 0x9)) & 0xffffffff) ^ _cse187) & 0xffffffff) * 0x401;
                _cse185 = ((((uint64_t)(((uint32_t)(_cse186) >> 0x2)) & 0xffffffff) ^ _cse186) & 0xffffffff) * 0x81;
                _cse184 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse185) >> 0xc)) & 0xffffffff) ^ _cse185) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                _cse189 = t22;
                _cse183 = (_cse184 - ((uint64_t)(((uint32_t)(_cse184) / t22)) * _cse189)) + 0x1;
                _cse182 = (_cse183 - ((uint64_t)(((int32_t)((uint32_t)(_cse183)) / (int32_t)(t22))) * _cse189)) + 0x1;
                _cse181 = (_cse182 - ((uint64_t)(((int32_t)((uint32_t)(_cse182)) / (int32_t)(t22))) * _cse189)) + 0x1;
                _cse180 = (_cse181 - ((uint64_t)(((int32_t)((uint32_t)(_cse181)) / (int32_t)(t22))) * _cse189)) + 0x1;
                t147 = (*(uint32_t*)((uint32_t*)(((t46 + ((int64_t)((int32_t)((uint32_t)((_cse180 - ((uint64_t)(((int32_t)((uint32_t)(_cse180)) / (int32_t)(t22))) * _cse189))))) * 0x18)) + 0x8))));
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t147;
                // b249 @0x10000f80
                if (t147 != 0x0) {
                  // b251 @0x10000fa0
                  // b254 @0x10000fd0
                  if (t147 != 0x1) {
                    // b257 @0x10001000
L_0x10001030:
                    // b260 @0x10001030
                    // b263 @0x10001060
                    // b266 @0x10001090
                    // b269 @0x100010c0
                    _cse199 = (int64_t)((int32_t)(t25)) * 0x1001;
                    _cse198 = ((((uint64_t)(((uint32_t)(_cse199) >> 0x16)) & 0xffffffff) ^ _cse199) & 0xffffffff) * 0x11;
                    _cse197 = ((((uint64_t)(((uint32_t)(_cse198) >> 0x9)) & 0xffffffff) ^ _cse198) & 0xffffffff) * 0x401;
                    _cse196 = ((((uint64_t)(((uint32_t)(_cse197) >> 0x2)) & 0xffffffff) ^ _cse197) & 0xffffffff) * 0x81;
                    _cse195 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse196) >> 0xc)) & 0xffffffff) ^ _cse196) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                    _cse200 = t22;
                    _cse194 = (_cse195 - ((uint64_t)(((uint32_t)(_cse195) / t22)) * _cse200)) + 0x1;
                    _cse193 = (_cse194 - ((uint64_t)(((int32_t)((uint32_t)(_cse194)) / (int32_t)(t22))) * _cse200)) + 0x1;
                    _cse192 = (_cse193 - ((uint64_t)(((int32_t)((uint32_t)(_cse193)) / (int32_t)(t22))) * _cse200)) + 0x1;
                    _cse191 = (_cse192 - ((uint64_t)(((int32_t)((uint32_t)(_cse192)) / (int32_t)(t22))) * _cse200)) + 0x1;
                    _cse190 = (_cse191 - ((uint64_t)(((int32_t)((uint32_t)(_cse191)) / (int32_t)(t22))) * _cse200)) + 0x1;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse190 - ((uint64_t)(((int32_t)((uint32_t)(_cse190)) / (int32_t)(t22))) * _cse200);
                    // b272 @0x100010f0
                    // b275 @0x10001120
                    _cse210 = (int64_t)((int32_t)(t25)) * 0x1001;
                    _cse209 = ((((uint64_t)(((uint32_t)(_cse210) >> 0x16)) & 0xffffffff) ^ _cse210) & 0xffffffff) * 0x11;
                    _cse208 = ((((uint64_t)(((uint32_t)(_cse209) >> 0x9)) & 0xffffffff) ^ _cse209) & 0xffffffff) * 0x401;
                    _cse207 = ((((uint64_t)(((uint32_t)(_cse208) >> 0x2)) & 0xffffffff) ^ _cse208) & 0xffffffff) * 0x81;
                    _cse206 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse207) >> 0xc)) & 0xffffffff) ^ _cse207) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                    _cse211 = t22;
                    _cse205 = (_cse206 - ((uint64_t)(((uint32_t)(_cse206) / t22)) * _cse211)) + 0x1;
                    _cse204 = (_cse205 - ((uint64_t)(((int32_t)((uint32_t)(_cse205)) / (int32_t)(t22))) * _cse211)) + 0x1;
                    _cse203 = (_cse204 - ((uint64_t)(((int32_t)((uint32_t)(_cse204)) / (int32_t)(t22))) * _cse211)) + 0x1;
                    _cse202 = (_cse203 - ((uint64_t)(((int32_t)((uint32_t)(_cse203)) / (int32_t)(t22))) * _cse211)) + 0x1;
                    _cse201 = (_cse202 - ((uint64_t)(((int32_t)((uint32_t)(_cse202)) / (int32_t)(t22))) * _cse211)) + 0x1;
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse201 - ((uint64_t)(((int32_t)((uint32_t)(_cse201)) / (int32_t)(t22))) * _cse211))))) * 0x18;
                    // b279 @0x10001160
                    // b281 @0x10001180
                    _cse221 = (int64_t)((int32_t)(t25)) * 0x1001;
                    _cse220 = ((((uint64_t)(((uint32_t)(_cse221) >> 0x16)) & 0xffffffff) ^ _cse221) & 0xffffffff) * 0x11;
                    _cse219 = ((((uint64_t)(((uint32_t)(_cse220) >> 0x9)) & 0xffffffff) ^ _cse220) & 0xffffffff) * 0x401;
                    _cse218 = ((((uint64_t)(((uint32_t)(_cse219) >> 0x2)) & 0xffffffff) ^ _cse219) & 0xffffffff) * 0x81;
                    _cse217 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse218) >> 0xc)) & 0xffffffff) ^ _cse218) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                    _cse222 = t22;
                    _cse216 = (_cse217 - ((uint64_t)(((uint32_t)(_cse217) / t22)) * _cse222)) + 0x1;
                    _cse215 = (_cse216 - ((uint64_t)(((int32_t)((uint32_t)(_cse216)) / (int32_t)(t22))) * _cse222)) + 0x1;
                    _cse214 = (_cse215 - ((uint64_t)(((int32_t)((uint32_t)(_cse215)) / (int32_t)(t22))) * _cse222)) + 0x1;
                    _cse213 = (_cse214 - ((uint64_t)(((int32_t)((uint32_t)(_cse214)) / (int32_t)(t22))) * _cse222)) + 0x1;
                    _cse212 = (_cse213 - ((uint64_t)(((int32_t)((uint32_t)(_cse213)) / (int32_t)(t22))) * _cse222)) + 0x1;
                    t157 = (*(uint32_t*)((uint32_t*)(((t46 + ((int64_t)((int32_t)((uint32_t)((_cse212 - ((uint64_t)(((int32_t)((uint32_t)(_cse212)) / (int32_t)(t22))) * _cse222))))) * 0x18)) + 0x8))));
                    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t157;
                    // b283 @0x100011a0
                    if (t157 != 0x0) {
                      // b285 @0x100011c0
                      // b288 @0x100011f0
                      if (t157 != 0x1) {
                        // b291 @0x10001220
L_0x10001250:
                        // b294 @0x10001250
                        // b297 @0x10001280
                        // b300 @0x100012b0
                        // b303 @0x100012e0
                        _cse233 = (int64_t)((int32_t)(t25)) * 0x1001;
                        _cse232 = ((((uint64_t)(((uint32_t)(_cse233) >> 0x16)) & 0xffffffff) ^ _cse233) & 0xffffffff) * 0x11;
                        _cse231 = ((((uint64_t)(((uint32_t)(_cse232) >> 0x9)) & 0xffffffff) ^ _cse232) & 0xffffffff) * 0x401;
                        _cse230 = ((((uint64_t)(((uint32_t)(_cse231) >> 0x2)) & 0xffffffff) ^ _cse231) & 0xffffffff) * 0x81;
                        _cse229 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse230) >> 0xc)) & 0xffffffff) ^ _cse230) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                        _cse234 = t22;
                        _cse228 = (_cse229 - ((uint64_t)(((uint32_t)(_cse229) / t22)) * _cse234)) + 0x1;
                        _cse227 = (_cse228 - ((uint64_t)(((int32_t)((uint32_t)(_cse228)) / (int32_t)(t22))) * _cse234)) + 0x1;
                        _cse226 = (_cse227 - ((uint64_t)(((int32_t)((uint32_t)(_cse227)) / (int32_t)(t22))) * _cse234)) + 0x1;
                        _cse225 = (_cse226 - ((uint64_t)(((int32_t)((uint32_t)(_cse226)) / (int32_t)(t22))) * _cse234)) + 0x1;
                        _cse224 = (_cse225 - ((uint64_t)(((int32_t)((uint32_t)(_cse225)) / (int32_t)(t22))) * _cse234)) + 0x1;
                        _cse223 = (_cse224 - ((uint64_t)(((int32_t)((uint32_t)(_cse224)) / (int32_t)(t22))) * _cse234)) + 0x1;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse223 - ((uint64_t)(((int32_t)((uint32_t)(_cse223)) / (int32_t)(t22))) * _cse234);
                        // b306 @0x10001310
                        // b309 @0x10001340
                        _cse245 = (int64_t)((int32_t)(t25)) * 0x1001;
                        _cse244 = ((((uint64_t)(((uint32_t)(_cse245) >> 0x16)) & 0xffffffff) ^ _cse245) & 0xffffffff) * 0x11;
                        _cse243 = ((((uint64_t)(((uint32_t)(_cse244) >> 0x9)) & 0xffffffff) ^ _cse244) & 0xffffffff) * 0x401;
                        _cse242 = ((((uint64_t)(((uint32_t)(_cse243) >> 0x2)) & 0xffffffff) ^ _cse243) & 0xffffffff) * 0x81;
                        _cse241 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse242) >> 0xc)) & 0xffffffff) ^ _cse242) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                        _cse246 = t22;
                        _cse240 = (_cse241 - ((uint64_t)(((uint32_t)(_cse241) / t22)) * _cse246)) + 0x1;
                        _cse239 = (_cse240 - ((uint64_t)(((int32_t)((uint32_t)(_cse240)) / (int32_t)(t22))) * _cse246)) + 0x1;
                        _cse238 = (_cse239 - ((uint64_t)(((int32_t)((uint32_t)(_cse239)) / (int32_t)(t22))) * _cse246)) + 0x1;
                        _cse237 = (_cse238 - ((uint64_t)(((int32_t)((uint32_t)(_cse238)) / (int32_t)(t22))) * _cse246)) + 0x1;
                        _cse236 = (_cse237 - ((uint64_t)(((int32_t)((uint32_t)(_cse237)) / (int32_t)(t22))) * _cse246)) + 0x1;
                        _cse235 = (_cse236 - ((uint64_t)(((int32_t)((uint32_t)(_cse236)) / (int32_t)(t22))) * _cse246)) + 0x1;
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (int64_t)((int32_t)((uint32_t)((_cse235 - ((uint64_t)(((int32_t)((uint32_t)(_cse235)) / (int32_t)(t22))) * _cse246))))) * 0x18;
                        // b313 @0x10001380
                        // b315 @0x100013a0
                        _cse257 = (int64_t)((int32_t)(t25)) * 0x1001;
                        _cse256 = ((((uint64_t)(((uint32_t)(_cse257) >> 0x16)) & 0xffffffff) ^ _cse257) & 0xffffffff) * 0x11;
                        _cse255 = ((((uint64_t)(((uint32_t)(_cse256) >> 0x9)) & 0xffffffff) ^ _cse256) & 0xffffffff) * 0x401;
                        _cse254 = ((((uint64_t)(((uint32_t)(_cse255) >> 0x2)) & 0xffffffff) ^ _cse255) & 0xffffffff) * 0x81;
                        _cse253 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse254) >> 0xc)) & 0xffffffff) ^ _cse254) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                        _cse258 = t22;
                        _cse252 = (_cse253 - ((uint64_t)(((uint32_t)(_cse253) / t22)) * _cse258)) + 0x1;
                        _cse251 = (_cse252 - ((uint64_t)(((int32_t)((uint32_t)(_cse252)) / (int32_t)(t22))) * _cse258)) + 0x1;
                        _cse250 = (_cse251 - ((uint64_t)(((int32_t)((uint32_t)(_cse251)) / (int32_t)(t22))) * _cse258)) + 0x1;
                        _cse249 = (_cse250 - ((uint64_t)(((int32_t)((uint32_t)(_cse250)) / (int32_t)(t22))) * _cse258)) + 0x1;
                        _cse248 = (_cse249 - ((uint64_t)(((int32_t)((uint32_t)(_cse249)) / (int32_t)(t22))) * _cse258)) + 0x1;
                        _cse247 = (_cse248 - ((uint64_t)(((int32_t)((uint32_t)(_cse248)) / (int32_t)(t22))) * _cse258)) + 0x1;
                        t167 = (*(uint32_t*)((uint32_t*)(((t46 + ((int64_t)((int32_t)((uint32_t)((_cse247 - ((uint64_t)(((int32_t)((uint32_t)(_cse247)) / (int32_t)(t22))) * _cse258))))) * 0x18)) + 0x8))));
                        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t167;
                        // b317 @0x100013c0
                        if (t167 != 0x0) {
                          // b319 @0x100013e0
                          // b322 @0x10001410
                          if (t167 != 0x1) {
                            // b325 @0x10001440
L_0x10001470:
                            // b328 @0x10001470
                            // b331 @0x100014a0
                            // b334 @0x100014d0
                            // b337 @0x10001500
                            _cse270 = (int64_t)((int32_t)(t25)) * 0x1001;
                            _cse269 = ((((uint64_t)(((uint32_t)(_cse270) >> 0x16)) & 0xffffffff) ^ _cse270) & 0xffffffff) * 0x11;
                            _cse268 = ((((uint64_t)(((uint32_t)(_cse269) >> 0x9)) & 0xffffffff) ^ _cse269) & 0xffffffff) * 0x401;
                            _cse267 = ((((uint64_t)(((uint32_t)(_cse268) >> 0x2)) & 0xffffffff) ^ _cse268) & 0xffffffff) * 0x81;
                            _cse266 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse267) >> 0xc)) & 0xffffffff) ^ _cse267) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                            _cse271 = t22;
                            _cse265 = (_cse266 - ((uint64_t)(((uint32_t)(_cse266) / t22)) * _cse271)) + 0x1;
                            _cse264 = (_cse265 - ((uint64_t)(((int32_t)((uint32_t)(_cse265)) / (int32_t)(t22))) * _cse271)) + 0x1;
                            _cse263 = (_cse264 - ((uint64_t)(((int32_t)((uint32_t)(_cse264)) / (int32_t)(t22))) * _cse271)) + 0x1;
                            _cse262 = (_cse263 - ((uint64_t)(((int32_t)((uint32_t)(_cse263)) / (int32_t)(t22))) * _cse271)) + 0x1;
                            _cse261 = (_cse262 - ((uint64_t)(((int32_t)((uint32_t)(_cse262)) / (int32_t)(t22))) * _cse271)) + 0x1;
                            _cse260 = (_cse261 - ((uint64_t)(((int32_t)((uint32_t)(_cse261)) / (int32_t)(t22))) * _cse271)) + 0x1;
                            _cse259 = (_cse260 - ((uint64_t)(((int32_t)((uint32_t)(_cse260)) / (int32_t)(t22))) * _cse271)) + 0x1;
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse259 - ((uint64_t)(((int32_t)((uint32_t)(_cse259)) / (int32_t)(t22))) * _cse271);
                            // b340 @0x10001530
                            // b343 @0x10001560
                            // b347 @0x100015a0
                            // b349 @0x100015c0
                            _cse283 = (int64_t)((int32_t)(t25)) * 0x1001;
                            _cse282 = ((((uint64_t)(((uint32_t)(_cse283) >> 0x16)) & 0xffffffff) ^ _cse283) & 0xffffffff) * 0x11;
                            _cse281 = ((((uint64_t)(((uint32_t)(_cse282) >> 0x9)) & 0xffffffff) ^ _cse282) & 0xffffffff) * 0x401;
                            _cse280 = ((((uint64_t)(((uint32_t)(_cse281) >> 0x2)) & 0xffffffff) ^ _cse281) & 0xffffffff) * 0x81;
                            _cse279 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse280) >> 0xc)) & 0xffffffff) ^ _cse280) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                            _cse284 = t22;
                            _cse278 = (_cse279 - ((uint64_t)(((uint32_t)(_cse279) / t22)) * _cse284)) + 0x1;
                            _cse277 = (_cse278 - ((uint64_t)(((int32_t)((uint32_t)(_cse278)) / (int32_t)(t22))) * _cse284)) + 0x1;
                            _cse276 = (_cse277 - ((uint64_t)(((int32_t)((uint32_t)(_cse277)) / (int32_t)(t22))) * _cse284)) + 0x1;
                            _cse275 = (_cse276 - ((uint64_t)(((int32_t)((uint32_t)(_cse276)) / (int32_t)(t22))) * _cse284)) + 0x1;
                            _cse274 = (_cse275 - ((uint64_t)(((int32_t)((uint32_t)(_cse275)) / (int32_t)(t22))) * _cse284)) + 0x1;
                            _cse273 = (_cse274 - ((uint64_t)(((int32_t)((uint32_t)(_cse274)) / (int32_t)(t22))) * _cse284)) + 0x1;
                            _cse272 = (_cse273 - ((uint64_t)(((int32_t)((uint32_t)(_cse273)) / (int32_t)(t22))) * _cse284)) + 0x1;
                            t177 = (*(uint32_t*)((uint32_t*)(((t46 + ((int64_t)((int32_t)((uint32_t)((_cse272 - ((uint64_t)(((int32_t)((uint32_t)(_cse272)) / (int32_t)(t22))) * _cse284))))) * 0x18)) + 0x8))));
                            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t177;
                            // b351 @0x100015e0
                            if (t177 != 0x0) {
                              // b353 @0x10001600
                              // b356 @0x10001630
                              if (t177 == 0x1) {
                                // b358 @0x10001650
                                // b361 @0x10001680
                                _cse296 = (int64_t)((int32_t)(t25)) * 0x1001;
                                _cse295 = ((((uint64_t)(((uint32_t)(_cse296) >> 0x16)) & 0xffffffff) ^ _cse296) & 0xffffffff) * 0x11;
                                _cse294 = ((((uint64_t)(((uint32_t)(_cse295) >> 0x9)) & 0xffffffff) ^ _cse295) & 0xffffffff) * 0x401;
                                _cse293 = ((((uint64_t)(((uint32_t)(_cse294) >> 0x2)) & 0xffffffff) ^ _cse294) & 0xffffffff) * 0x81;
                                _cse292 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse293) >> 0xc)) & 0xffffffff) ^ _cse293) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                                _cse297 = t22;
                                _cse291 = (_cse292 - ((uint64_t)(((uint32_t)(_cse292) / t22)) * _cse297)) + 0x1;
                                _cse290 = (_cse291 - ((uint64_t)(((int32_t)((uint32_t)(_cse291)) / (int32_t)(t22))) * _cse297)) + 0x1;
                                _cse289 = (_cse290 - ((uint64_t)(((int32_t)((uint32_t)(_cse290)) / (int32_t)(t22))) * _cse297)) + 0x1;
                                _cse288 = (_cse289 - ((uint64_t)(((int32_t)((uint32_t)(_cse289)) / (int32_t)(t22))) * _cse297)) + 0x1;
                                _cse287 = (_cse288 - ((uint64_t)(((int32_t)((uint32_t)(_cse288)) / (int32_t)(t22))) * _cse297)) + 0x1;
                                _cse286 = (_cse287 - ((uint64_t)(((int32_t)((uint32_t)(_cse287)) / (int32_t)(t22))) * _cse297)) + 0x1;
                                _cse285 = (_cse286 - ((uint64_t)(((int32_t)((uint32_t)(_cse286)) / (int32_t)(t22))) * _cse297)) + 0x1;
                                t182 = (*(uint64_t*)((uint64_t*)((t46 + ((int64_t)((int32_t)((uint32_t)((_cse285 - ((uint64_t)(((int32_t)((uint32_t)(_cse285)) / (int32_t)(t22))) * _cse297))))) * 0x18)))));
                                // b363 @0x100016a0
                                t183 = (*(uint8_t*)((uint8_t*)((t182 + 0x1))));
                                // b365 @0x100016c0
                                t184 = (*(uint8_t*)((uint8_t*)((t182 + t20))));
                                // b367 @0x100016e0
                                t185 = (*(uint8_t*)((uint8_t*)((t182 + 0x3))));
                                // b369 @0x10001700
                                t186 = (*(uint8_t*)((uint8_t*)((t182 + 0x2))));
                                // b371 @0x10001720
                                // b374 @0x10001750
                                // b375 @0x10001760
                                // b376 @0x10001770
                                // b377 @0x10001780
                                t187 = (*(uint8_t*)((uint8_t*)((t24 + 0x1))));
                                // b378 @0x10001790
                                t188 = (*(uint8_t*)((uint8_t*)((t24 + t20))));
                                // b379 @0x100017a0
                                t189 = (*(uint8_t*)((uint8_t*)((t24 + 0x3))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t189;
                                // b380 @0x100017b0
                                t190 = (*(uint8_t*)((uint8_t*)((t24 + 0x2))));
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t190;
                                // b381 @0x100017c0
                                // b382 @0x100017d0
                                // b383 @0x100017e0
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t189) << 0x8)) & 0xffffffff) | (uint64_t)(t190))) << 0x10)) & 0xffffffff;
                                // b384 @0x100017f0
                                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t189) << 0x8)) & 0xffffffff) | (uint64_t)(t190))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t187) << 0x8)) & 0xffffffff) | (uint64_t)(t188));
                                // b385 @0x10001800
                                if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t185) << 0x8)) & 0xffffffff) | (uint64_t)(t186))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t183) << 0x8)) & 0xffffffff) | (uint64_t)(t184)))) != (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t189) << 0x8)) & 0xffffffff) | (uint64_t)(t190))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t187) << 0x8)) & 0xffffffff) | (uint64_t)(t188))))) {
                                  // b386 @0x10001810
                                  // b388 @0x10001830
                                  goto L_0x100000a0;
                                }
                                // b387 @0x10001820
                                goto L_0x100003b0;
                              }
                              // b359 @0x10001660
                              goto L_0x100000a0;
                            }
                            // b354 @0x10001610
                            goto L_0x100003b0;
                          }
                          // b324 @0x10001430
                          // b327 @0x10001460
                          _cse308 = (int64_t)((int32_t)(t25)) * 0x1001;
                          _cse307 = ((((uint64_t)(((uint32_t)(_cse308) >> 0x16)) & 0xffffffff) ^ _cse308) & 0xffffffff) * 0x11;
                          _cse306 = ((((uint64_t)(((uint32_t)(_cse307) >> 0x9)) & 0xffffffff) ^ _cse307) & 0xffffffff) * 0x401;
                          _cse305 = ((((uint64_t)(((uint32_t)(_cse306) >> 0x2)) & 0xffffffff) ^ _cse306) & 0xffffffff) * 0x81;
                          _cse304 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse305) >> 0xc)) & 0xffffffff) ^ _cse305) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                          _cse309 = t22;
                          _cse303 = (_cse304 - ((uint64_t)(((uint32_t)(_cse304) / t22)) * _cse309)) + 0x1;
                          _cse302 = (_cse303 - ((uint64_t)(((int32_t)((uint32_t)(_cse303)) / (int32_t)(t22))) * _cse309)) + 0x1;
                          _cse301 = (_cse302 - ((uint64_t)(((int32_t)((uint32_t)(_cse302)) / (int32_t)(t22))) * _cse309)) + 0x1;
                          _cse300 = (_cse301 - ((uint64_t)(((int32_t)((uint32_t)(_cse301)) / (int32_t)(t22))) * _cse309)) + 0x1;
                          _cse299 = (_cse300 - ((uint64_t)(((int32_t)((uint32_t)(_cse300)) / (int32_t)(t22))) * _cse309)) + 0x1;
                          _cse298 = (_cse299 - ((uint64_t)(((int32_t)((uint32_t)(_cse299)) / (int32_t)(t22))) * _cse309)) + 0x1;
                          t172 = (*(uint64_t*)((uint64_t*)((t46 + ((int64_t)((int32_t)((uint32_t)((_cse298 - ((uint64_t)(((int32_t)((uint32_t)(_cse298)) / (int32_t)(t22))) * _cse309))))) * 0x18)))));
                          // b330 @0x10001490
                          t173 = (*(uint8_t*)((uint8_t*)((t172 + 0x1))));
                          // b333 @0x100014c0
                          t174 = (*(uint8_t*)((uint8_t*)((t172 + t20))));
                          // b336 @0x100014f0
                          t175 = (*(uint8_t*)((uint8_t*)((t172 + 0x3))));
                          // b339 @0x10001520
                          t176 = (*(uint8_t*)((uint8_t*)((t172 + 0x2))));
                          // b342 @0x10001550
                          // b346 @0x10001590
                          // b348 @0x100015b0
                          // b350 @0x100015d0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t175) << 0x8)) & 0xffffffff) | (uint64_t)(t176))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t173) << 0x8)) & 0xffffffff) | (uint64_t)(t174));
                          // b352 @0x100015f0
                          t178 = (*(uint8_t*)((uint8_t*)((t24 + 0x1))));
                          // b355 @0x10001620
                          t179 = (*(uint8_t*)((uint8_t*)((t24 + t20))));
                          // b357 @0x10001640
                          t180 = (*(uint8_t*)((uint8_t*)((t24 + 0x3))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t180;
                          // b360 @0x10001670
                          t181 = (*(uint8_t*)((uint8_t*)((t24 + 0x2))));
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t181;
                          // b362 @0x10001690
                          // b364 @0x100016b0
                          // b366 @0x100016d0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t180) << 0x8)) & 0xffffffff) | (uint64_t)(t181))) << 0x10)) & 0xffffffff;
                          // b368 @0x100016f0
                          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t180) << 0x8)) & 0xffffffff) | (uint64_t)(t181))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t178) << 0x8)) & 0xffffffff) | (uint64_t)(t179));
                          // b370 @0x10001710
                          if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t175) << 0x8)) & 0xffffffff) | (uint64_t)(t176))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t173) << 0x8)) & 0xffffffff) | (uint64_t)(t174)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t180) << 0x8)) & 0xffffffff) | (uint64_t)(t181))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t178) << 0x8)) & 0xffffffff) | (uint64_t)(t179))))) {
                            // b373 @0x10001740
                            goto L_0x100003b0;
                          }
                          // b372 @0x10001730
                          goto L_0x10001470;
                        }
                        // b320 @0x100013f0
                        goto L_0x100003b0;
                      }
                      // b290 @0x10001210
                      // b293 @0x10001240
                      _cse319 = (int64_t)((int32_t)(t25)) * 0x1001;
                      _cse318 = ((((uint64_t)(((uint32_t)(_cse319) >> 0x16)) & 0xffffffff) ^ _cse319) & 0xffffffff) * 0x11;
                      _cse317 = ((((uint64_t)(((uint32_t)(_cse318) >> 0x9)) & 0xffffffff) ^ _cse318) & 0xffffffff) * 0x401;
                      _cse316 = ((((uint64_t)(((uint32_t)(_cse317) >> 0x2)) & 0xffffffff) ^ _cse317) & 0xffffffff) * 0x81;
                      _cse315 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse316) >> 0xc)) & 0xffffffff) ^ _cse316) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                      _cse320 = t22;
                      _cse314 = (_cse315 - ((uint64_t)(((uint32_t)(_cse315) / t22)) * _cse320)) + 0x1;
                      _cse313 = (_cse314 - ((uint64_t)(((int32_t)((uint32_t)(_cse314)) / (int32_t)(t22))) * _cse320)) + 0x1;
                      _cse312 = (_cse313 - ((uint64_t)(((int32_t)((uint32_t)(_cse313)) / (int32_t)(t22))) * _cse320)) + 0x1;
                      _cse311 = (_cse312 - ((uint64_t)(((int32_t)((uint32_t)(_cse312)) / (int32_t)(t22))) * _cse320)) + 0x1;
                      _cse310 = (_cse311 - ((uint64_t)(((int32_t)((uint32_t)(_cse311)) / (int32_t)(t22))) * _cse320)) + 0x1;
                      t162 = (*(uint64_t*)((uint64_t*)((t46 + ((int64_t)((int32_t)((uint32_t)((_cse310 - ((uint64_t)(((int32_t)((uint32_t)(_cse310)) / (int32_t)(t22))) * _cse320))))) * 0x18)))));
                      // b296 @0x10001270
                      t163 = (*(uint8_t*)((uint8_t*)((t162 + 0x1))));
                      // b299 @0x100012a0
                      t164 = (*(uint8_t*)((uint8_t*)((t162 + t20))));
                      // b302 @0x100012d0
                      t165 = (*(uint8_t*)((uint8_t*)((t162 + 0x3))));
                      // b305 @0x10001300
                      t166 = (*(uint8_t*)((uint8_t*)((t162 + 0x2))));
                      // b308 @0x10001330
                      // b312 @0x10001370
                      // b314 @0x10001390
                      // b316 @0x100013b0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t165) << 0x8)) & 0xffffffff) | (uint64_t)(t166))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t163) << 0x8)) & 0xffffffff) | (uint64_t)(t164));
                      // b318 @0x100013d0
                      t168 = (*(uint8_t*)((uint8_t*)((t24 + 0x1))));
                      // b321 @0x10001400
                      t169 = (*(uint8_t*)((uint8_t*)((t24 + t20))));
                      // b323 @0x10001420
                      t170 = (*(uint8_t*)((uint8_t*)((t24 + 0x3))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t170;
                      // b326 @0x10001450
                      t171 = (*(uint8_t*)((uint8_t*)((t24 + 0x2))));
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t171;
                      // b329 @0x10001480
                      // b332 @0x100014b0
                      // b335 @0x100014e0
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t170) << 0x8)) & 0xffffffff) | (uint64_t)(t171))) << 0x10)) & 0xffffffff;
                      // b338 @0x10001510
                      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t170) << 0x8)) & 0xffffffff) | (uint64_t)(t171))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t168) << 0x8)) & 0xffffffff) | (uint64_t)(t169));
                      // b341 @0x10001540
                      if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t165) << 0x8)) & 0xffffffff) | (uint64_t)(t166))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t163) << 0x8)) & 0xffffffff) | (uint64_t)(t164)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t170) << 0x8)) & 0xffffffff) | (uint64_t)(t171))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t168) << 0x8)) & 0xffffffff) | (uint64_t)(t169))))) {
                        // b345 @0x10001580
                        goto L_0x100003b0;
                      }
                      // b344 @0x10001570
                      goto L_0x10001250;
                    }
                    // b286 @0x100011d0
                    goto L_0x100003b0;
                  }
                  // b256 @0x10000ff0
                  // b259 @0x10001020
                  _cse329 = (int64_t)((int32_t)(t25)) * 0x1001;
                  _cse328 = ((((uint64_t)(((uint32_t)(_cse329) >> 0x16)) & 0xffffffff) ^ _cse329) & 0xffffffff) * 0x11;
                  _cse327 = ((((uint64_t)(((uint32_t)(_cse328) >> 0x9)) & 0xffffffff) ^ _cse328) & 0xffffffff) * 0x401;
                  _cse326 = ((((uint64_t)(((uint32_t)(_cse327) >> 0x2)) & 0xffffffff) ^ _cse327) & 0xffffffff) * 0x81;
                  _cse325 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse326) >> 0xc)) & 0xffffffff) ^ _cse326) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
                  _cse330 = t22;
                  _cse324 = (_cse325 - ((uint64_t)(((uint32_t)(_cse325) / t22)) * _cse330)) + 0x1;
                  _cse323 = (_cse324 - ((uint64_t)(((int32_t)((uint32_t)(_cse324)) / (int32_t)(t22))) * _cse330)) + 0x1;
                  _cse322 = (_cse323 - ((uint64_t)(((int32_t)((uint32_t)(_cse323)) / (int32_t)(t22))) * _cse330)) + 0x1;
                  _cse321 = (_cse322 - ((uint64_t)(((int32_t)((uint32_t)(_cse322)) / (int32_t)(t22))) * _cse330)) + 0x1;
                  t152 = (*(uint64_t*)((uint64_t*)((t46 + ((int64_t)((int32_t)((uint32_t)((_cse321 - ((uint64_t)(((int32_t)((uint32_t)(_cse321)) / (int32_t)(t22))) * _cse330))))) * 0x18)))));
                  // b262 @0x10001050
                  t153 = (*(uint8_t*)((uint8_t*)((t152 + 0x1))));
                  // b265 @0x10001080
                  t154 = (*(uint8_t*)((uint8_t*)((t152 + t20))));
                  // b268 @0x100010b0
                  t155 = (*(uint8_t*)((uint8_t*)((t152 + 0x3))));
                  // b271 @0x100010e0
                  t156 = (*(uint8_t*)((uint8_t*)((t152 + 0x2))));
                  // b274 @0x10001110
                  // b278 @0x10001150
                  // b280 @0x10001170
                  // b282 @0x10001190
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t155) << 0x8)) & 0xffffffff) | (uint64_t)(t156))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t153) << 0x8)) & 0xffffffff) | (uint64_t)(t154));
                  // b284 @0x100011b0
                  t158 = (*(uint8_t*)((uint8_t*)((t24 + 0x1))));
                  // b287 @0x100011e0
                  t159 = (*(uint8_t*)((uint8_t*)((t24 + t20))));
                  // b289 @0x10001200
                  t160 = (*(uint8_t*)((uint8_t*)((t24 + 0x3))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t160;
                  // b292 @0x10001230
                  t161 = (*(uint8_t*)((uint8_t*)((t24 + 0x2))));
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t161;
                  // b295 @0x10001260
                  // b298 @0x10001290
                  // b301 @0x100012c0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t160) << 0x8)) & 0xffffffff) | (uint64_t)(t161))) << 0x10)) & 0xffffffff;
                  // b304 @0x100012f0
                  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t160) << 0x8)) & 0xffffffff) | (uint64_t)(t161))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t158) << 0x8)) & 0xffffffff) | (uint64_t)(t159));
                  // b307 @0x10001320
                  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t155) << 0x8)) & 0xffffffff) | (uint64_t)(t156))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t153) << 0x8)) & 0xffffffff) | (uint64_t)(t154)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t160) << 0x8)) & 0xffffffff) | (uint64_t)(t161))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t158) << 0x8)) & 0xffffffff) | (uint64_t)(t159))))) {
                    // b311 @0x10001360
                    goto L_0x100003b0;
                  }
                  // b310 @0x10001350
                  goto L_0x10001030;
                }
                // b252 @0x10000fb0
                goto L_0x100003b0;
              }
              // b212 @0x10000d30
              // b216 @0x10000d70
              _cse338 = (int64_t)((int32_t)(t25)) * 0x1001;
              _cse337 = ((((uint64_t)(((uint32_t)(_cse338) >> 0x16)) & 0xffffffff) ^ _cse338) & 0xffffffff) * 0x11;
              _cse336 = ((((uint64_t)(((uint32_t)(_cse337) >> 0x9)) & 0xffffffff) ^ _cse337) & 0xffffffff) * 0x401;
              _cse335 = ((((uint64_t)(((uint32_t)(_cse336) >> 0x2)) & 0xffffffff) ^ _cse336) & 0xffffffff) * 0x81;
              _cse334 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse335) >> 0xc)) & 0xffffffff) ^ _cse335) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
              _cse339 = t22;
              _cse333 = (_cse334 - ((uint64_t)(((uint32_t)(_cse334) / t22)) * _cse339)) + 0x1;
              _cse332 = (_cse333 - ((uint64_t)(((int32_t)((uint32_t)(_cse333)) / (int32_t)(t22))) * _cse339)) + 0x1;
              _cse331 = (_cse332 - ((uint64_t)(((int32_t)((uint32_t)(_cse332)) / (int32_t)(t22))) * _cse339)) + 0x1;
              t140 = (*(uint64_t*)((uint64_t*)((t46 + ((int64_t)((int32_t)((uint32_t)((_cse331 - ((uint64_t)(((int32_t)((uint32_t)(_cse331)) / (int32_t)(t22))) * _cse339))))) * 0x18)))));
              // b220 @0x10000db0
              t141 = (*(uint8_t*)((uint8_t*)((t140 + 0x1))));
              // b224 @0x10000df0
              t142 = (*(uint8_t*)((uint8_t*)((t140 + t20))));
              // b228 @0x10000e30
              t144 = (*(uint8_t*)((uint8_t*)((t140 + 0x3))));
              // b232 @0x10000e70
              t145 = (*(uint8_t*)((uint8_t*)((t140 + 0x2))));
              // b236 @0x10000eb0
              // b241 @0x10000f00
              // b244 @0x10000f30
              // b248 @0x10000f70
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t144) << 0x8)) & 0xffffffff) | (uint64_t)(t145))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t141) << 0x8)) & 0xffffffff) | (uint64_t)(t142));
              // b250 @0x10000f90
              t148 = (*(uint8_t*)((uint8_t*)((t24 + 0x1))));
              // b253 @0x10000fc0
              t149 = (*(uint8_t*)((uint8_t*)((t24 + t20))));
              // b255 @0x10000fe0
              t150 = (*(uint8_t*)((uint8_t*)((t24 + 0x3))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t150;
              // b258 @0x10001010
              t151 = (*(uint8_t*)((uint8_t*)((t24 + 0x2))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t151;
              // b261 @0x10001040
              // b264 @0x10001070
              // b267 @0x100010a0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t150) << 0x8)) & 0xffffffff) | (uint64_t)(t151))) << 0x10)) & 0xffffffff;
              // b270 @0x100010d0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t150) << 0x8)) & 0xffffffff) | (uint64_t)(t151))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t148) << 0x8)) & 0xffffffff) | (uint64_t)(t149));
              // b273 @0x10001100
              if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t144) << 0x8)) & 0xffffffff) | (uint64_t)(t145))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t141) << 0x8)) & 0xffffffff) | (uint64_t)(t142)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t150) << 0x8)) & 0xffffffff) | (uint64_t)(t151))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t148) << 0x8)) & 0xffffffff) | (uint64_t)(t149))))) {
                // b277 @0x10001140
                goto L_0x100003b0;
              }
              // b276 @0x10001130
              goto L_0x10000d80;
            }
            // b205 @0x10000cc0
            goto L_0x100003b0;
          }
          // b165 @0x10000a40
          // b169 @0x10000a80
          _cse346 = (int64_t)((int32_t)(t25)) * 0x1001;
          _cse345 = ((((uint64_t)(((uint32_t)(_cse346) >> 0x16)) & 0xffffffff) ^ _cse346) & 0xffffffff) * 0x11;
          _cse344 = ((((uint64_t)(((uint32_t)(_cse345) >> 0x9)) & 0xffffffff) ^ _cse345) & 0xffffffff) * 0x401;
          _cse343 = ((((uint64_t)(((uint32_t)(_cse344) >> 0x2)) & 0xffffffff) ^ _cse344) & 0xffffffff) * 0x81;
          _cse342 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse343) >> 0xc)) & 0xffffffff) ^ _cse343) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
          _cse347 = t22;
          _cse341 = (_cse342 - ((uint64_t)(((uint32_t)(_cse342) / t22)) * _cse347)) + 0x1;
          _cse340 = (_cse341 - ((uint64_t)(((int32_t)((uint32_t)(_cse341)) / (int32_t)(t22))) * _cse347)) + 0x1;
          t130 = (*(uint64_t*)((uint64_t*)((t46 + ((int64_t)((int32_t)((uint32_t)((_cse340 - ((uint64_t)(((int32_t)((uint32_t)(_cse340)) / (int32_t)(t22))) * _cse347))))) * 0x18)))));
          // b174 @0x10000ad0
          t131 = (*(uint8_t*)((uint8_t*)((t130 + 0x1))));
          // b178 @0x10000b10
          t132 = (*(uint8_t*)((uint8_t*)((t130 + t20))));
          // b182 @0x10000b50
          t133 = (*(uint8_t*)((uint8_t*)((t130 + 0x3))));
          // b186 @0x10000b90
          t134 = (*(uint8_t*)((uint8_t*)((t130 + 0x2))));
          // b191 @0x10000be0
          // b194 @0x10000c10
          // b197 @0x10000c40
          // b200 @0x10000c70
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t133) << 0x8)) & 0xffffffff) | (uint64_t)(t134))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t131) << 0x8)) & 0xffffffff) | (uint64_t)(t132));
          // b203 @0x10000ca0
          t136 = (*(uint8_t*)((uint8_t*)((t24 + 0x1))));
          // b207 @0x10000ce0
          t137 = (*(uint8_t*)((uint8_t*)((t24 + t20))));
          // b211 @0x10000d20
          t138 = (*(uint8_t*)((uint8_t*)((t24 + 0x3))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t138;
          // b215 @0x10000d60
          t139 = (*(uint8_t*)((uint8_t*)((t24 + 0x2))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t139;
          // b219 @0x10000da0
          // b223 @0x10000de0
          // b227 @0x10000e20
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t138) << 0x8)) & 0xffffffff) | (uint64_t)(t139))) << 0x10)) & 0xffffffff;
          // b231 @0x10000e60
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t138) << 0x8)) & 0xffffffff) | (uint64_t)(t139))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t136) << 0x8)) & 0xffffffff) | (uint64_t)(t137));
          // b235 @0x10000ea0
          if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t133) << 0x8)) & 0xffffffff) | (uint64_t)(t134))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t131) << 0x8)) & 0xffffffff) | (uint64_t)(t132)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t138) << 0x8)) & 0xffffffff) | (uint64_t)(t139))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t136) << 0x8)) & 0xffffffff) | (uint64_t)(t137))))) {
            // b240 @0x10000ef0
            goto L_0x100003b0;
          }
          // b239 @0x10000ee0
          goto L_0x10000a90;
        }
        // b159 @0x100009e0
        goto L_0x100003b0;
      }
      // b189 @0x10000bc0
      goto L_0x100003b0;
    }
    // b107 @0x100006a0
    // b112 @0x100006f0
    if (t103 != 0x0) {
      // b118 @0x10000750
      goto L_0x100007a0;
    }
    // b117 @0x10000740
    goto L_0x100003b0;
  }
  // b62 @0x100003d0
  // b68 @0x10000430
  _cse352 = (int64_t)((int32_t)(t25)) * 0x1001;
  _cse351 = ((((uint64_t)(((uint32_t)(_cse352) >> 0x16)) & 0xffffffff) ^ _cse352) & 0xffffffff) * 0x11;
  _cse350 = ((((uint64_t)(((uint32_t)(_cse351) >> 0x9)) & 0xffffffff) ^ _cse351) & 0xffffffff) * 0x401;
  _cse349 = ((((uint64_t)(((uint32_t)(_cse350) >> 0x2)) & 0xffffffff) ^ _cse350) & 0xffffffff) * 0x81;
  _cse348 = ((uint64_t)(((uint32_t)(((((uint64_t)(((uint32_t)(_cse349) >> 0xc)) & 0xffffffff) ^ _cse349) & 0xffffffff)) >> 0x3)) & 0xffffffff) * 0xffffffff9e3779b1;
  t96 = (*(uint64_t*)((uint64_t*)((t46 + ((int64_t)((int32_t)((uint32_t)((_cse348 - ((uint64_t)(((uint32_t)(_cse348) / t22)) * (uint64_t)(t22)))))) * 0x18)))));
  // b72 @0x10000470
  t98 = (*(uint8_t*)((uint8_t*)((t96 + 0x1))));
  // b76 @0x100004b0
  t99 = (*(uint8_t*)((uint8_t*)((t96 + t20))));
  // b80 @0x100004f0
  t100 = (*(uint8_t*)((uint8_t*)((t96 + 0x3))));
  // b85 @0x10000540
  t101 = (*(uint8_t*)((uint8_t*)((t96 + 0x2))));
  // b89 @0x10000580
  // b93 @0x100005c0
  // b98 @0x10000610
  // b102 @0x10000650
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t100) << 0x8)) & 0xffffffff) | (uint64_t)(t101))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t98) << 0x8)) & 0xffffffff) | (uint64_t)(t99));
  // b106 @0x10000690
  t104 = (*(uint8_t*)((uint8_t*)((t24 + 0x1))));
  // b111 @0x100006e0
  t105 = (*(uint8_t*)((uint8_t*)((t24 + t20))));
  // b116 @0x10000730
  t107 = (*(uint8_t*)((uint8_t*)((t24 + 0x3))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t107;
  // b122 @0x10000790
  t121 = (*(uint8_t*)((uint8_t*)((t24 + 0x2))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t121;
  // b126 @0x100007d0
  // b130 @0x10000810
  // b134 @0x10000850
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t107) << 0x8)) & 0xffffffff) | (uint64_t)(t121))) << 0x10)) & 0xffffffff;
  // b138 @0x10000890
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t107) << 0x8)) & 0xffffffff) | (uint64_t)(t121))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t104) << 0x8)) & 0xffffffff) | (uint64_t)(t105));
  // b142 @0x100008d0
  if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t100) << 0x8)) & 0xffffffff) | (uint64_t)(t101))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t98) << 0x8)) & 0xffffffff) | (uint64_t)(t99)))) == (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t107) << 0x8)) & 0xffffffff) | (uint64_t)(t121))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t104) << 0x8)) & 0xffffffff) | (uint64_t)(t105))))) {
    // b147 @0x10000920
    goto L_0x100003b0;
  }
  // b146 @0x10000910
  goto L_0x10000440;
L_0x10000400:
  // b65 @0x10000400
  // b70 @0x10000450
  t97 = (*(uint64_t*)((uint64_t*)(((t20 | t21) + 0x8))));
  // b74 @0x10000490
  // b78 @0x100004d0
  // b82 @0x10000510
  // b87 @0x10000560
  t102 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)(((t97 + ((int64_t)((int32_t)((uint32_t)(t95))) * 0x18)) + 0x10)))) = t102;
  // b91 @0x100005a0
  (*(uint64_t*)((uint64_t*)((t97 + ((int64_t)((int32_t)((uint32_t)(t95))) * 0x18))))) = t24;
  // b95 @0x100005e0
  // b100 @0x10000630
  (*(uint32_t*)((uint32_t*)(((t97 + ((int64_t)((int32_t)((uint32_t)(t95))) * 0x18)) + 0x8)))) = 0x1;
  // b104 @0x10000670
  // b109 @0x100006c0
  (*(uint32_t*)((uint32_t*)(((t20 | t21) + 0x4)))) = (uint32_t)(((uint64_t)(t23) + 0x1));
  // b114 @0x10000710
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62018c40;
  // b120 @0x10000770
  _cse353 = __entry_x25 + 0xf0;
  t109 = (*(uint64_t*)((uint64_t*)(_cse353)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t20;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t102;
  _cse354 = t20 | t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = _cse354;
  _cse355 = (int64_t)((int32_t)((uint32_t)(t95))) * 0x18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse355;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t97 + _cse355;
  _cse356 = __entry_x25 + 0xf8;
  t110 = (*(uint64_t*)((uint64_t*)(_cse356)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t110;
  t111 = (*(uint64_t*)((uint64_t*)((t109 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t109)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t111;
  t112 = (*(uint64_t*)((uint64_t*)((t109 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t112;
  t113 = (*(uint64_t*)((uint64_t*)((t109 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t113;
  t114 = (*(uint64_t*)((uint64_t*)((t109 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t114;
  t115 = (*(uint64_t*)((uint64_t*)((t109 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t115;
  t116 = (*(uint64_t*)((uint64_t*)((t109 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t116;
  t117 = (*(uint64_t*)((uint64_t*)((t109 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t109 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t117;
  t118 = (*(uint64_t*)((uint64_t*)((t109 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse353))) = (*(uint64_t*)((uint64_t*)((t109 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse356))) = t118;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t109;
  t119 = sub_16e25c(__entry_x27, 0x179b24, _cse354, 0x249, t20, 0x0, t24, 0x1c);
  _cse357 = t110 + 0x10;
  t120 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse357)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse357;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1356 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1354)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001d0:
  // b30 @0x100001d0
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t42)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t42;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %447 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%445)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017320;
  // b43 @0x100002a0
  _cse358 = __entry_x25 + 0xf0;
  t48 = (*(uint64_t*)((uint64_t*)(_cse358)));
  _cse359 = __entry_x25 + 0xc8;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)(_cse359)));
  _cse360 = __entry_x25 + 0xd8;
  t49 = (*(uint64_t*)((uint64_t*)(_cse360)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t44 | t45;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t49;
  _cse361 = __entry_x25 + 0xe8;
  t50 = (*(uint64_t*)((uint64_t*)(_cse361)));
  _cse362 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse362)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t50;
  _cse363 = __entry_x25 + 0xf8;
  t51 = (*(uint64_t*)((uint64_t*)(_cse363)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t51;
  t52 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t48)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t52;
  t53 = (*(uint64_t*)((uint64_t*)((t48 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t53;
  t54 = (*(uint64_t*)((uint64_t*)((t48 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t48 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t48 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse359))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t48 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse360))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t48 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse362))) = (*(uint64_t*)((uint64_t*)((t48 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse361))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t48 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse358))) = (*(uint64_t*)((uint64_t*)((t48 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse363))) = t59;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t48;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, 0x1e, 0x292, 0x1a, 0xffffffffffffffff, t45);
  _cse364 = t51 + 0x10;
  t61 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse364)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse364;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %641 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%639)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000310:
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
  t0 = 0x0; /* t0: never set up on this edge */
  t1 = 0x0;
  t2 = 0x3f;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x1a;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x181aa8;
L_0x10000340:
  // b53 @0x10000340
  _cse365 = __entry_x25 + 0xf0;
  t80 = (*(uint64_t*)((uint64_t*)(_cse365)));
  _cse366 = __entry_x25 + 0xc8;
  t81 = (*(uint64_t*)((uint64_t*)(_cse366)));
  _cse367 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse367)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t81;
  _cse368 = __entry_x25 + 0xd8;
  t82 = (*(uint64_t*)((uint64_t*)(_cse368)));
  _cse369 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse369)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t82;
  _cse370 = __entry_x25 + 0xe8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse370)));
  _cse371 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse371)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t83;
  _cse372 = __entry_x25 + 0xf8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse372)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t80 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t80)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t80 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t80 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t80 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t80 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t80 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse367))) = (*(uint64_t*)((uint64_t*)((t80 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse366))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t80 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse369))) = (*(uint64_t*)((uint64_t*)((t80 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse368))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t80 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse371))) = (*(uint64_t*)((uint64_t*)((t80 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse370))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t80 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse365))) = (*(uint64_t*)((uint64_t*)((t80 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse372))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t80;
  t93 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse373 = t84 + 0x10;
  t94 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse373)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse373;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %849 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%847)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000e10:
    // b226 @0x10000e10
    t143 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    _cse374 = (uint64_t)((uint32_t)(((t79 & 0xff) * 0x1010101))) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((t143 + t78)))) = (_cse374 << 0x20) | _cse374;
    // b230 @0x10000e50
    _cse377 = (uint64_t)((uint32_t)(((t79 & 0xff) * 0x1010101))) & 0xffffffff;
    _cse376 = _cse377 << 0x20;
    _cse375 = _cse376 | _cse377;
    (*(uint64_t*)((uint64_t*)((t143 + 0x8)))) = _cse375;
    (*(uint64_t*)((uint64_t*)((t143 + 0x10)))) = _cse375;
    (*(uint64_t*)((uint64_t*)((t143 + 0x18)))) = _cse375;
    // b234 @0x10000e90
    _cse378 = __entry_x25 + 0xd0;
    t146 = (*(uint64_t*)((uint64_t*)(_cse378)));
    (*(uint64_t*)((uint64_t*)(_cse378))) = t146 - 0x20;
    // b238 @0x10000ed0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t143 + 0x20;
    // b243 @0x10000f20
    if ((t146 - 0x20) <= 0x1f) {
      // b246 @0x10000f50
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62053ae0;
      t0 = 0x18;
      t1 = 0x1b;
      t2 = t143;
      t3 = 0x20;
      t4 = 0x1f;
      t5 = 0x1b;
      t6 = 0x296;
      goto L_0x10000340;
    } else {
      // b247 @0x10000f60
      continue;
    }
  }
}
