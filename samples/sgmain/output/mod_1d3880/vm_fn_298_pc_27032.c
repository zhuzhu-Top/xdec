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
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96;
  uint64_t t97, t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108;
  uint64_t t109, t110, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9;
  uint64_t _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse28, _cse29;
  uint64_t _cse27, _cse26, _cse30, _cse25, _cse24, _cse23, _cse31, _cse22, _cse21, _cse20, _cse32, _cse33;
  uint64_t _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45;
  uint64_t _cse46, _cse47, _cse48, _cse49, _cse51, _cse50, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint64_t _cse58, _cse67, _cse68, _cse66, _cse65, _cse69, _cse64, _cse63, _cse62, _cse70, _cse61, _cse60;
  uint64_t _cse59, _cse79, _cse80, _cse78, _cse77, _cse81, _cse76, _cse75, _cse74, _cse82, _cse73, _cse72;
  uint64_t _cse71, _cse91, _cse92, _cse90, _cse89, _cse93, _cse88, _cse87, _cse86, _cse94, _cse85, _cse84;
  uint64_t _cse83, _cse103, _cse104, _cse102, _cse101, _cse105, _cse100, _cse99, _cse98, _cse106, _cse97, _cse96;
  uint64_t _cse95, _cse107, _cse109, _cse119, _cse120, _cse118, _cse117, _cse121, _cse116, _cse115, _cse114, _cse122;
  uint64_t _cse113, _cse112, _cse111, _cse123, _cse110, _cse108, _cse124, _cse125, _cse126, _cse127, _cse128, _cse129;
  uint64_t _cse130, _cse131, _cse132;
  uint16_t t72;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t8 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t8 - 0xc0;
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
  t20 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620699a0;
  // b2 @0x10000010
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e2dc(__entry_x26, __entry_x27, 0x5917c, 0x17a1f4, 0x21b, /*undef*/0x0, 0xc8, 0x19);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t21;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t21 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b4 @0x10000030
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (0x2 <= (int32_t)((uint32_t)(t22))) {
    // b5 @0x10000040
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x8))));
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t22 - 0x1;
    // b11 @0x100000a0
    t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    (*(uint32_t*)((uint32_t*)((t23 - 0x4)))) = (uint32_t)((t22 - 0x1));
    // b14 @0x100000d0
    (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x8)))) = (*(uint32_t*)((uint32_t*)((t23 - 0x4))));
    // b17 @0x10000100
    _cse9 = (__entry_x24 + 0x8);
    (*(uint64_t*)((uint64_t*)(_cse9))) = (uint64_t)((uint128_t)((uint64_t)((double)((int64_t)((int64_t)((int32_t)((*(uint32_t*)((uint32_t*)(_cse9))))))))));
    // b20 @0x10000130
    (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
    t0 = 0x8;
  } else {
    // b6 @0x10000050
    t0 = 0x2;
  }
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsqrt64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
  // b10 @0x10000090
  _cse10 = __entry_x24 + 0x8;
  if (!xdec_fcmp_uno64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse10)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(_cse10)))))))) {
    goto L_0x100000c0;
  }
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069a80;
  // b15 @0x100000e0
  t24 = sub_16e220(__entry_x27, 0x8, 0x2, 0x8, 0x2, t0, 0x0, 0x187c6c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62069a80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c2c0;
  // b18 @0x10000110
  _cse11 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t25 - 0xd0;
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
  _cse12 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse14 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse16 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse18 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x62069a80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff30);
  // b21 @0x10000140
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t52 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b22 @0x10000150
  t53 = (*(uint64_t*)((uint64_t*)((t52 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t53 >> 0x34;
  // b24 @0x10000170
  // b25 @0x10000180
  if (0x7fe > ((t53 >> 0x34) - 0x1)) {
    // b27 @0x100001a0
L_0x100001c0:
    // b29 @0x100001c0
    t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b31 @0x100001e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8000000000000000;
    // b36 @0x10000230
    // b39 @0x10000260
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t54 << 0xb) | 0x8000000000000000) >> (t70 & 0x1);
    // b44 @0x100002b0
    // b46 @0x100002d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1ff8000000000000;
    // b48 @0x100002f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t70 << 0x33) + 0x1ff8000000000000;
    // b51 @0x10000320
    // b53 @0x10000340
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t54 >> 0x2d) & 0xfe;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c640;
    // b55 @0x10000360
    t71 = sub_16e2dc(__entry_x26, __entry_x27, 0x5838c, 0x1d, 0x19, t54 >> 0x2d, 0xfe, 0x21b);
    // b57 @0x10000380
    t72 = (*(uint16_t*)((uint16_t*)((t71 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
    // b60 @0x100003b0
    t73 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    // b63 @0x100003e0
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b66 @0x10000410
    // b69 @0x10000440
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    // b72 @0x10000470
    // b75 @0x100004a0
    // b77 @0x100004c0
    // b79 @0x100004e0
    // b80 @0x100004f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xc0000000;
    // b81 @0x10000500
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x0;
    // b82 @0x10000510
    // b83 @0x10000520
    // b84 @0x10000530
    // b85 @0x10000540
    // b86 @0x10000550
    // b87 @0x10000560
    // b88 @0x10000570
    // b89 @0x10000580
    // b90 @0x10000590
    // b91 @0x100005a0
    // b92 @0x100005b0
    // b93 @0x100005c0
    // b94 @0x100005d0
    // b95 @0x100005e0
    // b96 @0x100005f0
    // b97 @0x10000600
    // b98 @0x10000610
    // b99 @0x10000620
    // b100 @0x10000630
    // b101 @0x10000640
    // b102 @0x10000650
    // b103 @0x10000660
    // b104 @0x10000670
    // b105 @0x10000680
    // b106 @0x10000690
    // b107 @0x100006a0
    // b108 @0x100006b0
    // b109 @0x100006c0
    // b110 @0x100006d0
    // b111 @0x100006e0
    // b112 @0x100006f0
    // b113 @0x10000700
    // b114 @0x10000710
    // b115 @0x10000720
    // b116 @0x10000730
    // b117 @0x10000740
    // b118 @0x10000750
    // b119 @0x10000760
    // b120 @0x10000770
    // b121 @0x10000780
    // b122 @0x10000790
    // b123 @0x100007a0
    // b124 @0x100007b0
    // b125 @0x100007c0
    // b126 @0x100007d0
    // b127 @0x100007e0
    // b128 @0x100007f0
    // b129 @0x10000800
    // b130 @0x10000810
    _cse28 = t90 >> 0x20;
    _cse29 = (uint64_t)(t72) << 0x10;
    _cse27 = (_cse28 * _cse29) >> 0x20;
    _cse26 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse27 * _cse29) >> 0x20)))) & 0xffffffff;
    _cse30 = ((_cse26 * _cse29) >> 0x1f) & 0xfffffffe;
    _cse25 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse26 * _cse27) >> 0x1f) & 0xfffffffe) * _cse30) >> 0x20)))) & 0xffffffff) * _cse30) >> 0x1f) & 0xfffffffe;
    _cse24 = ((_cse25 * (t90 & 0xfffffc00)) >> 0x20) + (_cse25 * _cse28);
    _cse23 = _cse24 >> 0x20;
    _cse31 = (uint64_t)((uint32_t)(_cse24)) & 0xffffffff;
    _cse22 = (t73 | 0xc000000000000000) - ((_cse23 * _cse25) + ((_cse31 * _cse25) >> 0x20));
    _cse21 = _cse22 >> 0x20;
    _cse20 = ((((_cse21 * _cse23) + ((((uint64_t)((uint32_t)(_cse22)) & 0xffffffff) * _cse23) >> 0x20)) + ((_cse21 * _cse31) >> 0x20)) - 0x2) >> 0x9;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (_cse20 + (((_cse20 * _cse20) - (t90 << 0x2a)) + _cse20)) + 0x1;
    // b131 @0x10000820
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    goto L_0x10000830;
  }
  // b26 @0x10000190
  // b28 @0x100001b0
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8000000000000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8000000000000000;
  // b32 @0x100001f0
  if (t53 != 0x8000000000000000) {
    // b34 @0x10000210
    // b37 @0x10000240
    if (t53 != 0x0) {
      // b40 @0x10000270
      // b43 @0x100002a0
      // b45 @0x100002c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7ff0000000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x7ff0000000000000;
      // b47 @0x100002e0
      if (t53 != 0x7ff0000000000000) {
        // b49 @0x10000300
        // b52 @0x10000330
        // b54 @0x10000350
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x7ff0000000000001;
        // b56 @0x10000370
        if (0x7ff0000000000001 <= t53) {
          // b58 @0x10000390
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c4a0;
          // b61 @0x100003c0
          t74 = sub_16e220(__entry_x27, 0x18, 0x0, 0x1a, 0x7ff0000000000000, 0x19, 0x19, 0x1);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213c4a0;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc10;
          // b64 @0x100003f0
          _cse32 = __entry_x25 + 0x70;
          t77 = (*(uint64_t*)((uint64_t*)(_cse32)));
          (*(uint64_t*)((uint64_t*)(_cse32))) = t77 - 0x80;
          t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t77))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t77 + 0x8)))) = t78;
          t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t77 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t77 + 0x18)))) = t79;
          t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t77 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t77 + 0x28)))) = t80;
          t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t77 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t77 + 0x38)))) = t81;
          _cse33 = __entry_x25 + 0xc8;
          t82 = (*(uint64_t*)((uint64_t*)(_cse33)));
          _cse34 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t77 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
          (*(uint64_t*)((uint64_t*)((t77 + 0x48)))) = t82;
          _cse35 = __entry_x25 + 0xd8;
          t83 = (*(uint64_t*)((uint64_t*)(_cse35)));
          _cse36 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t77 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse36)));
          (*(uint64_t*)((uint64_t*)((t77 + 0x58)))) = t83;
          _cse37 = __entry_x25 + 0xe8;
          t84 = (*(uint64_t*)((uint64_t*)(_cse37)));
          _cse38 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t77 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
          (*(uint64_t*)((uint64_t*)((t77 + 0x68)))) = t84;
          _cse39 = __entry_x25 + 0xf8;
          t85 = (*(uint64_t*)((uint64_t*)(_cse39)));
          _cse40 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t77 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
          (*(uint64_t*)((uint64_t*)((t77 + 0x78)))) = t85;
          t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse33))) = t86;
          t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse36))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse35))) = t87;
          t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse37))) = t88;
          (*(uint64_t*)((uint64_t*)(_cse40))) = t77;
          (*(uint64_t*)((uint64_t*)(_cse39))) = 0x6213c4a0;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t89 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
          // b67 @0x10000420
          (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
          // b70 @0x10000450
          (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc40;
          // b73 @0x10000480
          _cse41 = __entry_x25 + 0xf0;
          t92 = (*(uint64_t*)((uint64_t*)(_cse41)));
          _cse42 = __entry_x25 + 0xc8;
          t93 = (*(uint64_t*)((uint64_t*)(_cse42)));
          _cse43 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t93;
          _cse44 = __entry_x25 + 0xd8;
          t94 = (*(uint64_t*)((uint64_t*)(_cse44)));
          _cse45 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t94;
          _cse46 = __entry_x25 + 0xe8;
          t95 = (*(uint64_t*)((uint64_t*)(_cse46)));
          _cse47 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse47)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t95;
          _cse48 = __entry_x25 + 0xf8;
          t96 = (*(uint64_t*)((uint64_t*)(_cse48)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t96;
          t97 = (*(uint64_t*)((uint64_t*)((t92 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t92)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t97;
          t98 = (*(uint64_t*)((uint64_t*)((t92 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t98;
          t99 = (*(uint64_t*)((uint64_t*)((t92 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t99;
          t100 = (*(uint64_t*)((uint64_t*)((t92 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t92 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t100;
          t101 = (*(uint64_t*)((uint64_t*)((t92 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t92 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse42))) = t101;
          t102 = (*(uint64_t*)((uint64_t*)((t92 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t92 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse44))) = t102;
          t103 = (*(uint64_t*)((uint64_t*)((t92 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse47))) = (*(uint64_t*)((uint64_t*)((t92 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse46))) = t103;
          t104 = (*(uint64_t*)((uint64_t*)((t92 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t92 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse48))) = t104;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t92;
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t105 = sub_16e25c(__entry_x27, 0x249, 0x187594, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, 0x171610);
          _cse49 = t96 + 0x10;
          t106 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse49)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse49;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %915 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%913)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b59 @0x100003a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213c4c0;
        // b62 @0x100003d0
        t75 = sub_16e2dc(__entry_x26, __entry_x27, 0x5c60c, 0x1a, 0x21b, 0x19, 0x19, 0x1);
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t75 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b68 @0x10000430
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
        // b71 @0x10000460
        t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((t91 - 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
        // b74 @0x10000490
        t107 = (*(uint64_t*)((uint64_t*)((t91 - 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t107;
        // b76 @0x100004b0
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t107 >> 0x34) - 0x34;
        goto L_0x100001c0;
      }
      // b50 @0x10000310
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
      t1 = t53;
      t2 = 0x0;
      t3 = 0x1a;
      t4 = 0x187594;
      t5 = 0x19;
      t6 = 0x18;
      t7 = 0x0;
      goto L_0x10000250;
    }
    // b41 @0x10000280
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
    t1 = t53;
    t2 = 0x0;
    t3 = 0x86;
    t4 = 0x8000000000000000;
    t5 = 0x19;
    t6 = 0x18;
    t7 = 0x0;
    goto L_0x10000250;
  }
  // b35 @0x10000220
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
  t1 = t53;
  _cse51 = t53 >> 0x34;
  _cse50 = _cse51 - 0x1;
  t2 = _cse50;
  t3 = 0x1a;
  t4 = 0x187594;
  t5 = _cse50;
  t6 = 0x18;
  t7 = 0x0;
  goto L_0x10000250;
L_0x100000c0:
  // b13 @0x100000c0
  // b16 @0x100000f0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62069ab0;
  // b19 @0x10000120
  _cse52 = __entry_x25 + 0xf0;
  t38 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t22;
  _cse54 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t39;
  _cse55 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse55)));
  _cse56 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t40;
  _cse57 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((t38 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((t38 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t38 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((t38 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t38 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t44;
  t45 = (*(uint64_t*)((uint64_t*)((t38 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t38 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t45;
  t46 = (*(uint64_t*)((uint64_t*)((t38 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((t38 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t46;
  t47 = (*(uint64_t*)((uint64_t*)((t38 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t38 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t47;
  t48 = (*(uint64_t*)((uint64_t*)((t38 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse56))) = (*(uint64_t*)((uint64_t*)((t38 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((t38 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = (*(uint64_t*)((uint64_t*)((t38 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse57))) = t49;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t38;
  t50 = sub_16e25c(__entry_x27, 0x8, 0x2, 0x2, 0x2, 0x8, 0x0, 0x187c6c);
  _cse58 = t41 + 0x10;
  t51 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse58)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse58;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %328 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%326)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000830:
  // b132 @0x10000830
  _cse67 = t90 >> 0x20;
  _cse68 = (uint64_t)(t72) << 0x10;
  _cse66 = (_cse67 * _cse68) >> 0x20;
  _cse65 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse66 * _cse68) >> 0x20)))) & 0xffffffff;
  _cse69 = ((_cse65 * _cse68) >> 0x1f) & 0xfffffffe;
  _cse64 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse65 * _cse66) >> 0x1f) & 0xfffffffe) * _cse69) >> 0x20)))) & 0xffffffff) * _cse69) >> 0x1f) & 0xfffffffe;
  _cse63 = ((_cse64 * (t90 & 0xfffffc00)) >> 0x20) + (_cse64 * _cse67);
  _cse62 = _cse63 >> 0x20;
  _cse70 = (uint64_t)((uint32_t)(_cse63)) & 0xffffffff;
  _cse61 = (t73 | 0xc000000000000000) - ((_cse62 * _cse64) + ((_cse70 * _cse64) >> 0x20));
  _cse60 = _cse61 >> 0x20;
  _cse59 = ((((_cse60 * _cse62) + ((((uint64_t)((uint32_t)(_cse61)) & 0xffffffff) * _cse62) >> 0x20)) + ((_cse60 * _cse70) >> 0x20)) - 0x2) >> 0x9;
  if (((_cse59 + (((_cse59 * _cse59) - (t90 << 0x2a)) + _cse59)) + 0x1) != 0x0) {
    // b134 @0x10000850
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b133 @0x10000840
  // b135 @0x10000860
  // b136 @0x10000870
  // b137 @0x10000880
  // b138 @0x10000890
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xfffff00000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfffffffffffff;
  // b139 @0x100008a0
  _cse79 = t90 >> 0x20;
  _cse80 = (uint64_t)(t72) << 0x10;
  _cse78 = (_cse79 * _cse80) >> 0x20;
  _cse77 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse78 * _cse80) >> 0x20)))) & 0xffffffff;
  _cse81 = ((_cse77 * _cse80) >> 0x1f) & 0xfffffffe;
  _cse76 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse77 * _cse78) >> 0x1f) & 0xfffffffe) * _cse81) >> 0x20)))) & 0xffffffff) * _cse81) >> 0x1f) & 0xfffffffe;
  _cse75 = ((_cse76 * (t90 & 0xfffffc00)) >> 0x20) + (_cse76 * _cse79);
  _cse74 = _cse75 >> 0x20;
  _cse82 = (uint64_t)((uint32_t)(_cse75)) & 0xffffffff;
  _cse73 = (t73 | 0xc000000000000000) - ((_cse74 * _cse76) + ((_cse82 * _cse76) >> 0x20));
  _cse72 = _cse73 >> 0x20;
  _cse71 = ((((_cse72 * _cse74) + ((((uint64_t)((uint32_t)(_cse73)) & 0xffffffff) * _cse74) >> 0x20)) + ((_cse72 * _cse82) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((((_cse71 * _cse71) - (t90 << 0x2a)) + _cse71) >> 0x3f) + _cse71) & 0xfffffffffffff;
  // b140 @0x100008b0
  t108 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  _cse91 = t90 >> 0x20;
  _cse92 = (uint64_t)(t72) << 0x10;
  _cse90 = (_cse91 * _cse92) >> 0x20;
  _cse89 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse90 * _cse92) >> 0x20)))) & 0xffffffff;
  _cse93 = ((_cse89 * _cse92) >> 0x1f) & 0xfffffffe;
  _cse88 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse89 * _cse90) >> 0x1f) & 0xfffffffe) * _cse93) >> 0x20)))) & 0xffffffff) * _cse93) >> 0x1f) & 0xfffffffe;
  _cse87 = ((_cse88 * (t90 & 0xfffffc00)) >> 0x20) + (_cse88 * _cse91);
  _cse86 = _cse87 >> 0x20;
  _cse94 = (uint64_t)((uint32_t)(_cse87)) & 0xffffffff;
  _cse85 = (t73 | 0xc000000000000000) - ((_cse86 * _cse88) + ((_cse94 * _cse88) >> 0x20));
  _cse84 = _cse85 >> 0x20;
  _cse83 = ((((_cse84 * _cse86) + ((((uint64_t)((uint32_t)(_cse85)) & 0xffffffff) * _cse86) >> 0x20)) + ((_cse84 * _cse94) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((t108 - 0x20)))) = ((((((_cse83 * _cse83) - (t90 << 0x2a)) + _cse83) >> 0x3f) + _cse83) & 0xfffffffffffff) | (t76 & (t73 | 0xfff0000000000000));
  // b141 @0x100008c0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t108 - 0x20))));
  // b142 @0x100008d0
  t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 << 0x34;
  // b143 @0x100008e0
  _cse103 = t90 >> 0x20;
  _cse104 = (uint64_t)(t72) << 0x10;
  _cse102 = (_cse103 * _cse104) >> 0x20;
  _cse101 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse102 * _cse104) >> 0x20)))) & 0xffffffff;
  _cse105 = ((_cse101 * _cse104) >> 0x1f) & 0xfffffffe;
  _cse100 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse101 * _cse102) >> 0x1f) & 0xfffffffe) * _cse105) >> 0x20)))) & 0xffffffff) * _cse105) >> 0x1f) & 0xfffffffe;
  _cse99 = ((_cse100 * (t90 & 0xfffffc00)) >> 0x20) + (_cse100 * _cse103);
  _cse98 = _cse99 >> 0x20;
  _cse106 = (uint64_t)((uint32_t)(_cse99)) & 0xffffffff;
  _cse97 = (t73 | 0xc000000000000000) - ((_cse98 * _cse100) + ((_cse106 * _cse100) >> 0x20));
  _cse96 = _cse97 >> 0x20;
  _cse95 = ((((_cse96 * _cse98) + ((((uint64_t)((uint32_t)(_cse97)) & 0xffffffff) * _cse98) >> 0x20)) + ((_cse96 * _cse106) >> 0x20)) - 0x2) >> 0x9;
  _cse107 = ((_cse95 * _cse95) - (t90 << 0x2a)) + _cse95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((_cse95 + _cse107) + 0x1) ^ _cse107;
  // b144 @0x100008f0
  t110 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b145 @0x10000900
  _cse109 = t109 << 0x34;
  _cse119 = t90 >> 0x20;
  _cse120 = (uint64_t)(t72) << 0x10;
  _cse118 = (_cse119 * _cse120) >> 0x20;
  _cse117 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse118 * _cse120) >> 0x20)))) & 0xffffffff;
  _cse121 = ((_cse117 * _cse120) >> 0x1f) & 0xfffffffe;
  _cse116 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse117 * _cse118) >> 0x1f) & 0xfffffffe) * _cse121) >> 0x20)))) & 0xffffffff) * _cse121) >> 0x1f) & 0xfffffffe;
  _cse115 = ((_cse116 * (t90 & 0xfffffc00)) >> 0x20) + (_cse116 * _cse119);
  _cse114 = _cse115 >> 0x20;
  _cse122 = (uint64_t)((uint32_t)(_cse115)) & 0xffffffff;
  _cse113 = (t73 | 0xc000000000000000) - ((_cse114 * _cse116) + ((_cse122 * _cse116) >> 0x20));
  _cse112 = _cse113 >> 0x20;
  _cse111 = ((((_cse112 * _cse114) + ((((uint64_t)((uint32_t)(_cse113)) & 0xffffffff) * _cse114) >> 0x20)) + ((_cse112 * _cse122) >> 0x20)) - 0x2) >> 0x9;
  _cse123 = ((_cse111 * _cse111) - (t90 << 0x2a)) + _cse111;
  _cse110 = (((_cse111 + _cse123) + 0x1) ^ _cse123) & t110;
  _cse108 = _cse109 | _cse110;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = _cse108;
  (*(uint64_t*)((uint64_t*)((t108 - 0x18)))) = _cse108;
  // b146 @0x10000910
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t108 - 0x18))));
  // b147 @0x10000920
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213cc00;
  t1 = 0x0;
  t2 = 0x0;
  t3 = 0x2;
  t4 = 0x17dd30;
  t5 = 0x8;
  t6 = 0x0;
  t7 = 0x170798;
L_0x10000250:
  // b38 @0x10000250
  _cse124 = __entry_x25 + 0xf0;
  t55 = (*(uint64_t*)((uint64_t*)(_cse124)));
  _cse125 = __entry_x25 + 0xc8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse125)));
  _cse126 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse126)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t56;
  _cse127 = __entry_x25 + 0xd8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse127)));
  _cse128 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse128)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t57;
  _cse129 = __entry_x25 + 0xe8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse129)));
  _cse130 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse130)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t58;
  _cse131 = __entry_x25 + 0xf8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse131)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t55 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t55)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t55 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t55 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t55 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t55 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t55 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse126))) = (*(uint64_t*)((uint64_t*)((t55 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse125))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t55 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse128))) = (*(uint64_t*)((uint64_t*)((t55 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse127))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t55 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse130))) = (*(uint64_t*)((uint64_t*)((t55 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse129))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t55 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse124))) = (*(uint64_t*)((uint64_t*)((t55 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse131))) = t67;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t55;
  t68 = sub_16e25c(__entry_x27, t1, t2, t3, t4, t5, t6, t7);
  _cse132 = t59 + 0x10;
  t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse132)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse132;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %518 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%516)), const:i64(0x3)), const:i64(0x63000000))");
}
