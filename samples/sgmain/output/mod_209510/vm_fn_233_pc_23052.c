#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t19, t20, t21, t22, t23, t24, t25, t26, t27;
  uint64_t t28, t29, t30, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse11, _cse12, _cse18, _cse19, _cse26, _cse27, _cse30, _cse32, _cse37, _cse38, _cse33, _cse42;
  uint64_t _cse47, _cse48, _cse51, _cse53, _cse60, _cse61, _cse56, _cse65, _cse71, _cse72, _cse75, _cse77;
  uint64_t _cse84, _cse85, _cse80, _cse89, _cse91, _cse99, _cse100, _cse95, _cse104, _cse93, _cse106, _cse92;
  uint64_t _cse112, _cse113, _cse116, _cse118, _cse121, _cse122;
  uint32_t t15, t16, t17, t18, _cse10, _cse13, _cse9, _cse14, _cse15, _cse17, _cse20, _cse16;
  uint32_t _cse21, _cse22, _cse25, _cse28, _cse24, _cse29, _cse23, _cse31, _cse36, _cse39, _cse35, _cse40;
  uint32_t _cse34, _cse41, _cse46, _cse49, _cse45, _cse50, _cse44, _cse52, _cse43, _cse54, _cse59, _cse62;
  uint32_t _cse58, _cse63, _cse57, _cse64, _cse55, _cse66, _cse70, _cse73, _cse69, _cse74, _cse68, _cse76;
  uint32_t _cse67, _cse78, _cse83, _cse86, _cse82, _cse87, _cse81, _cse88, _cse79, _cse90, _cse98, _cse101;
  uint32_t _cse97, _cse102, _cse96, _cse103, _cse94, _cse105, _cse111, _cse114, _cse110, _cse115, _cse109, _cse117;
  uint32_t _cse108, _cse119, _cse107, _cse120;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t0 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t0 - 0x80;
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
  t12 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t14 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t15 = (*(uint32_t*)((uint32_t*)((t13 + t14))));
  // b2 @0x10000010
  t16 = (*(uint32_t*)((uint32_t*)((t13 + 0x4))));
  // b3 @0x10000020
  // b4 @0x10000030
  t17 = (*(uint32_t*)((uint32_t*)((t13 + 0x8))));
  // b5 @0x10000040
  // b6 @0x10000050
  // b7 @0x10000060
  t18 = (*(uint32_t*)((uint32_t*)((t13 + 0xc))));
  // b8 @0x10000070
  // b9 @0x10000080
  // b10 @0x10000090
  // b11 @0x100000a0
  // b12 @0x100000b0
  // b13 @0x100000c0
  // b14 @0x100000d0
  // b15 @0x100000e0
  // b16 @0x100000f0
  // b17 @0x10000100
  // b18 @0x10000110
  // b19 @0x10000120
  // b20 @0x10000130
  // b21 @0x10000140
  // b22 @0x10000150
  // b23 @0x10000160
  // b24 @0x10000170
  // b25 @0x10000180
  // b26 @0x10000190
  // b27 @0x100001a0
  // b28 @0x100001b0
  // b29 @0x100001c0
  // b30 @0x100001d0
  // b31 @0x100001e0
  // b32 @0x100001f0
  // b33 @0x10000200
  // b34 @0x10000210
  // b35 @0x10000220
  // b36 @0x10000230
  // b37 @0x10000240
  // b38 @0x10000250
  // b39 @0x10000260
  // b40 @0x10000270
  // b41 @0x10000280
  // b42 @0x10000290
  // b43 @0x100002a0
  // b44 @0x100002b0
  // b45 @0x100002c0
  // b46 @0x100002d0
  // b47 @0x100002e0
  // b48 @0x100002f0
  // b49 @0x10000300
  // b50 @0x10000310
  // b51 @0x10000320
  // b52 @0x10000330
  // b53 @0x10000340
  // b54 @0x10000350
  // b55 @0x10000360
  // b56 @0x10000370
  // b57 @0x10000380
  // b58 @0x10000390
  // b59 @0x100003a0
  // b60 @0x100003b0
  // b61 @0x100003c0
  // b62 @0x100003d0
  // b63 @0x100003e0
  // b64 @0x100003f0
  // b65 @0x10000400
  // b66 @0x10000410
  // b67 @0x10000420
  // b68 @0x10000430
  // b69 @0x10000440
  // b70 @0x10000450
  // b71 @0x10000460
  // b72 @0x10000470
  // b73 @0x10000480
  // b74 @0x10000490
  // b75 @0x100004a0
  // b76 @0x100004b0
  // b77 @0x100004c0
  // b78 @0x100004d0
  // b79 @0x100004e0
  // b80 @0x100004f0
  // b81 @0x10000500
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
  _cse11 = t18 >> 0xe;
  _cse12 = t16 >> 0xe;
  _cse10 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t18 >> 0x19)) & 0xffffffff) | ((uint64_t)((t16 << 0x7)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t18 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse11 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse12 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0xffffffffcdfd9a90) & 0xffffffff));
  _cse13 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t18 << 0x7)) & 0xffffffff) | ((uint64_t)((t16 >> 0x19)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t16 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse12 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse11 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x337f66a4) & 0xffffffff));
  _cse9 = (uint32_t)((((((uint64_t)((_cse10 << 0x18)) & 0xffffffff) | ((uint64_t)((_cse13 >> 0x8)) & 0xffffffff)) ^ 0xffffffffa50b1fb6) & 0xffffffff));
  _cse14 = (uint32_t)((((((uint64_t)((_cse10 >> 0x8)) & 0xffffffff) | ((uint64_t)((_cse13 << 0x18)) & 0xffffffff)) ^ 0xffffffffa942c7ed) & 0xffffffff));
  _cse15 = (uint32_t)((((((uint64_t)((_cse9 << 0xa)) & 0xffffffff) | ((uint64_t)((_cse14 >> 0x16)) & 0xffffffff)) ^ 0x69f7b333) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((((uint64_t)((_cse9 >> 0x16)) & 0xffffffff) | ((uint64_t)((_cse14 << 0xa)) & 0xffffffff)) ^ 0xffffffffa7decccd) & 0xffffffff)) >> 0x9)) & 0xffffffff) | ((uint64_t)((_cse15 << 0x17)) & 0xffffffff))) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse15 >> 0x9)) & 0xffffffff)) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff;
  // b95 @0x100005e0
  // b96 @0x100005f0
  // b97 @0x10000600
  _cse18 = t15 >> 0xe;
  _cse19 = t17 >> 0xe;
  _cse17 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t17 << 0x7)) & 0xffffffff) | ((uint64_t)((t15 >> 0x19)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t15 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse18 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse19 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x66fecd48) & 0xffffffff));
  _cse20 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t17 >> 0x19)) & 0xffffffff) | ((uint64_t)((t15 << 0x7)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t17 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse19 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse18 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x19bfb352) & 0xffffffff));
  _cse16 = (uint32_t)((((((uint64_t)((_cse17 << 0x18)) & 0xffffffff) | ((uint64_t)((_cse20 >> 0x8)) & 0xffffffff)) ^ 0x52858fdb) & 0xffffffff));
  _cse21 = (uint32_t)((((((uint64_t)((_cse17 >> 0x8)) & 0xffffffff) | ((uint64_t)((_cse20 << 0x18)) & 0xffffffff)) ^ 0xffffffffd4a163f6) & 0xffffffff));
  _cse22 = (uint32_t)((((((uint64_t)((_cse16 << 0xa)) & 0xffffffff) | ((uint64_t)((_cse21 >> 0x16)) & 0xffffffff)) ^ 0xffffffffb4fbd999) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((((uint64_t)((_cse16 >> 0x16)) & 0xffffffff) | ((uint64_t)((_cse21 << 0xa)) & 0xffffffff)) ^ 0xffffffffd3ef6666) & 0xffffffff)) >> 0x9)) & 0xffffffff) | ((uint64_t)((_cse22 << 0x17)) & 0xffffffff))) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse22 >> 0x9)) & 0xffffffff)) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff;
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
  _cse26 = t18 >> 0xe;
  _cse27 = t16 >> 0xe;
  _cse25 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t18 >> 0x19)) & 0xffffffff) | ((uint64_t)((t16 << 0x7)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t18 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse26 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse27 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0xffffffffcdfd9a90) & 0xffffffff));
  _cse28 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t18 << 0x7)) & 0xffffffff) | ((uint64_t)((t16 >> 0x19)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t16 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse27 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse26 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x337f66a4) & 0xffffffff));
  _cse24 = (uint32_t)((((((uint64_t)((_cse25 << 0x18)) & 0xffffffff) | ((uint64_t)((_cse28 >> 0x8)) & 0xffffffff)) ^ 0xffffffffa50b1fb6) & 0xffffffff));
  _cse29 = (uint32_t)((((((uint64_t)((_cse25 >> 0x8)) & 0xffffffff) | ((uint64_t)((_cse28 << 0x18)) & 0xffffffff)) ^ 0xffffffffa942c7ed) & 0xffffffff));
  _cse23 = (uint32_t)((((((uint64_t)((_cse24 >> 0x16)) & 0xffffffff) | ((uint64_t)((_cse29 << 0xa)) & 0xffffffff)) ^ 0xffffffffa7decccd) & 0xffffffff));
  _cse31 = (uint32_t)((((((uint64_t)((_cse24 << 0xa)) & 0xffffffff) | ((uint64_t)((_cse29 >> 0x16)) & 0xffffffff)) ^ 0x69f7b333) & 0xffffffff));
  _cse30 = (uint64_t)((_cse31 >> 0x9)) & 0xffffffff;
  _cse32 = (uint64_t)((_cse23 >> 0x9)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse23 << 0x17)) & 0xffffffff) | _cse30)) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse32) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse31 >> 0xd)) & 0x3ffff)) ^ 0xfffffffffcc015b9) & 0xffffffff)) >> 0x12)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse32 | ((uint64_t)((_cse31 << 0x17)) & 0xffffffff))) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse30) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse23 >> 0xd)) & 0x3ffff)) ^ 0x7f30056e) & 0xffffffff)) << 0xe)) & 0xffffffff)) ^ 0xfffffffffda2b874) & 0xffffffff)) << 0x13)) & 0xffffffff;
  // b127 @0x100007e0
  _cse37 = t15 >> 0xe;
  _cse38 = t17 >> 0xe;
  _cse36 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t17 << 0x7)) & 0xffffffff) | ((uint64_t)((t15 >> 0x19)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t15 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse37 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse38 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x66fecd48) & 0xffffffff));
  _cse39 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t17 >> 0x19)) & 0xffffffff) | ((uint64_t)((t15 << 0x7)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t17 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse38 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse37 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x19bfb352) & 0xffffffff));
  _cse35 = (uint32_t)((((((uint64_t)((_cse36 << 0x18)) & 0xffffffff) | ((uint64_t)((_cse39 >> 0x8)) & 0xffffffff)) ^ 0x52858fdb) & 0xffffffff));
  _cse40 = (uint32_t)((((((uint64_t)((_cse36 >> 0x8)) & 0xffffffff) | ((uint64_t)((_cse39 << 0x18)) & 0xffffffff)) ^ 0xffffffffd4a163f6) & 0xffffffff));
  _cse34 = (uint32_t)((((((uint64_t)((_cse35 >> 0x16)) & 0xffffffff) | ((uint64_t)((_cse40 << 0xa)) & 0xffffffff)) ^ 0xffffffffd3ef6666) & 0xffffffff));
  _cse33 = (uint64_t)((_cse34 >> 0x9)) & 0xffffffff;
  _cse41 = (uint32_t)((((((uint64_t)((_cse35 << 0xa)) & 0xffffffff) | ((uint64_t)((_cse40 >> 0x16)) & 0xffffffff)) ^ 0xffffffffb4fbd999) & 0xffffffff));
  _cse42 = (uint64_t)((_cse41 >> 0x9)) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse33 | ((uint64_t)((_cse41 << 0x17)) & 0xffffffff))) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse42) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse34 >> 0xd)) & 0x3ffff)) ^ 0xfffffffff9802b73) & 0xffffffff)) << 0xe)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse34 << 0x17)) & 0xffffffff) | _cse42)) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse33) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse41 >> 0xd)) & 0x3ffff)) ^ 0xfffffffffe600adc) & 0xffffffff)) >> 0x12)) & 0xffffffff)) ^ 0x7ed15c3a) & 0xffffffff)) << 0x13)) & 0xffffffff;
  // b128 @0x100007f0
  // b129 @0x10000800
  // b130 @0x10000810
  // b131 @0x10000820
  // b132 @0x10000830
  // b133 @0x10000840
  _cse47 = t18 >> 0xe;
  _cse48 = t16 >> 0xe;
  _cse46 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t18 >> 0x19)) & 0xffffffff) | ((uint64_t)((t16 << 0x7)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t18 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse47 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse48 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0xffffffffcdfd9a90) & 0xffffffff));
  _cse49 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t18 << 0x7)) & 0xffffffff) | ((uint64_t)((t16 >> 0x19)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t16 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse48 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse47 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x337f66a4) & 0xffffffff));
  _cse45 = (uint32_t)((((((uint64_t)((_cse46 << 0x18)) & 0xffffffff) | ((uint64_t)((_cse49 >> 0x8)) & 0xffffffff)) ^ 0xffffffffa50b1fb6) & 0xffffffff));
  _cse50 = (uint32_t)((((((uint64_t)((_cse46 >> 0x8)) & 0xffffffff) | ((uint64_t)((_cse49 << 0x18)) & 0xffffffff)) ^ 0xffffffffa942c7ed) & 0xffffffff));
  _cse44 = (uint32_t)((((((uint64_t)((_cse45 >> 0x16)) & 0xffffffff) | ((uint64_t)((_cse50 << 0xa)) & 0xffffffff)) ^ 0xffffffffa7decccd) & 0xffffffff));
  _cse52 = (uint32_t)((((((uint64_t)((_cse45 << 0xa)) & 0xffffffff) | ((uint64_t)((_cse50 >> 0x16)) & 0xffffffff)) ^ 0x69f7b333) & 0xffffffff));
  _cse51 = (uint64_t)((_cse52 >> 0x9)) & 0xffffffff;
  _cse53 = (uint64_t)((_cse44 >> 0x9)) & 0xffffffff;
  _cse43 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse44 << 0x17)) & 0xffffffff) | _cse51)) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse53) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse52 >> 0xd)) & 0x3ffff)) ^ 0xfffffffffcc015b9) & 0xffffffff));
  _cse54 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse53 | ((uint64_t)((_cse52 << 0x17)) & 0xffffffff))) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse51) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse44 >> 0xd)) & 0x3ffff)) ^ 0x7f30056e) & 0xffffffff));
  (*(uint32_t*)((uint32_t*)((t13 + t14)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((((uint64_t)((_cse43 >> 0x12)) & 0xffffffff) | ((uint64_t)((_cse54 << 0xe)) & 0xffffffff)) ^ 0xfffffffffda2b874) & 0xffffffff)) << 0x13)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)((_cse43 << 0xe)) & 0xffffffff) | ((uint64_t)((_cse54 >> 0x12)) & 0xffffffff)) ^ 0x3f68ae1d) & 0xffffffff)) >> 0xd)) & 0xffffffff)) ^ 0xffffffffbd17ae1a) & 0xffffffff));
  // b134 @0x10000850
  // b135 @0x10000860
  // b136 @0x10000870
  _cse60 = t15 >> 0xe;
  _cse61 = t17 >> 0xe;
  _cse59 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t17 << 0x7)) & 0xffffffff) | ((uint64_t)((t15 >> 0x19)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t15 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse60 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse61 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x66fecd48) & 0xffffffff));
  _cse62 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t17 >> 0x19)) & 0xffffffff) | ((uint64_t)((t15 << 0x7)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t17 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse61 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse60 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x19bfb352) & 0xffffffff));
  _cse58 = (uint32_t)((((((uint64_t)((_cse59 << 0x18)) & 0xffffffff) | ((uint64_t)((_cse62 >> 0x8)) & 0xffffffff)) ^ 0x52858fdb) & 0xffffffff));
  _cse63 = (uint32_t)((((((uint64_t)((_cse59 >> 0x8)) & 0xffffffff) | ((uint64_t)((_cse62 << 0x18)) & 0xffffffff)) ^ 0xffffffffd4a163f6) & 0xffffffff));
  _cse57 = (uint32_t)((((((uint64_t)((_cse58 >> 0x16)) & 0xffffffff) | ((uint64_t)((_cse63 << 0xa)) & 0xffffffff)) ^ 0xffffffffd3ef6666) & 0xffffffff));
  _cse56 = (uint64_t)((_cse57 >> 0x9)) & 0xffffffff;
  _cse64 = (uint32_t)((((((uint64_t)((_cse58 << 0xa)) & 0xffffffff) | ((uint64_t)((_cse63 >> 0x16)) & 0xffffffff)) ^ 0xffffffffb4fbd999) & 0xffffffff));
  _cse65 = (uint64_t)((_cse64 >> 0x9)) & 0xffffffff;
  _cse55 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse56 | ((uint64_t)((_cse64 << 0x17)) & 0xffffffff))) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse65) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse57 >> 0xd)) & 0x3ffff)) ^ 0xfffffffff9802b73) & 0xffffffff));
  _cse66 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse57 << 0x17)) & 0xffffffff) | _cse65)) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse56) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse64 >> 0xd)) & 0x3ffff)) ^ 0xfffffffffe600adc) & 0xffffffff));
  (*(uint32_t*)((uint32_t*)((t13 + 0x4)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((((uint64_t)((_cse55 >> 0x12)) & 0xffffffff) | ((uint64_t)((_cse66 << 0xe)) & 0xffffffff)) ^ 0xfffffffffb4570e9) & 0xffffffff)) >> 0xd)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)((_cse55 << 0xe)) & 0xffffffff) | ((uint64_t)((_cse66 >> 0x12)) & 0xffffffff)) ^ 0x7ed15c3a) & 0xffffffff)) << 0x13)) & 0xffffffff)) ^ 0x5e8bd70d) & 0xffffffff));
  // b137 @0x10000880
  // b138 @0x10000890
  // b139 @0x100008a0
  _cse71 = t18 >> 0xe;
  _cse72 = t16 >> 0xe;
  _cse70 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t18 >> 0x19)) & 0xffffffff) | ((uint64_t)((t16 << 0x7)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t18 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse71 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse72 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0xffffffffcdfd9a90) & 0xffffffff));
  _cse73 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t18 << 0x7)) & 0xffffffff) | ((uint64_t)((t16 >> 0x19)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t16 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse72 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse71 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x337f66a4) & 0xffffffff));
  _cse69 = (uint32_t)((((((uint64_t)((_cse70 << 0x18)) & 0xffffffff) | ((uint64_t)((_cse73 >> 0x8)) & 0xffffffff)) ^ 0xffffffffa50b1fb6) & 0xffffffff));
  _cse74 = (uint32_t)((((((uint64_t)((_cse70 >> 0x8)) & 0xffffffff) | ((uint64_t)((_cse73 << 0x18)) & 0xffffffff)) ^ 0xffffffffa942c7ed) & 0xffffffff));
  _cse68 = (uint32_t)((((((uint64_t)((_cse69 >> 0x16)) & 0xffffffff) | ((uint64_t)((_cse74 << 0xa)) & 0xffffffff)) ^ 0xffffffffa7decccd) & 0xffffffff));
  _cse76 = (uint32_t)((((((uint64_t)((_cse69 << 0xa)) & 0xffffffff) | ((uint64_t)((_cse74 >> 0x16)) & 0xffffffff)) ^ 0x69f7b333) & 0xffffffff));
  _cse75 = (uint64_t)((_cse76 >> 0x9)) & 0xffffffff;
  _cse77 = (uint64_t)((_cse68 >> 0x9)) & 0xffffffff;
  _cse67 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse68 << 0x17)) & 0xffffffff) | _cse75)) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse77) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse76 >> 0xd)) & 0x3ffff)) ^ 0xfffffffffcc015b9) & 0xffffffff));
  _cse78 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse77 | ((uint64_t)((_cse76 << 0x17)) & 0xffffffff))) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse75) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse68 >> 0xd)) & 0x3ffff)) ^ 0x7f30056e) & 0xffffffff));
  (*(uint32_t*)((uint32_t*)((t13 + 0x8)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((((uint64_t)((_cse67 >> 0x12)) & 0xffffffff) | ((uint64_t)((_cse78 << 0xe)) & 0xffffffff)) ^ 0xfffffffffda2b874) & 0xffffffff)) >> 0xd)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)((_cse67 << 0xe)) & 0xffffffff) | ((uint64_t)((_cse78 >> 0x12)) & 0xffffffff)) ^ 0x3f68ae1d) & 0xffffffff)) << 0x13)) & 0xffffffff)) ^ 0xffffffffaf45eb86) & 0xffffffff));
  // b140 @0x100008b0
  // b141 @0x100008c0
  // b142 @0x100008d0
  _cse84 = t15 >> 0xe;
  _cse85 = t17 >> 0xe;
  _cse83 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t17 << 0x7)) & 0xffffffff) | ((uint64_t)((t15 >> 0x19)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t15 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse84 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse85 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x66fecd48) & 0xffffffff));
  _cse86 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t17 >> 0x19)) & 0xffffffff) | ((uint64_t)((t15 << 0x7)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t17 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse85 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse84 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x19bfb352) & 0xffffffff));
  _cse82 = (uint32_t)((((((uint64_t)((_cse83 << 0x18)) & 0xffffffff) | ((uint64_t)((_cse86 >> 0x8)) & 0xffffffff)) ^ 0x52858fdb) & 0xffffffff));
  _cse87 = (uint32_t)((((((uint64_t)((_cse83 >> 0x8)) & 0xffffffff) | ((uint64_t)((_cse86 << 0x18)) & 0xffffffff)) ^ 0xffffffffd4a163f6) & 0xffffffff));
  _cse81 = (uint32_t)((((((uint64_t)((_cse82 >> 0x16)) & 0xffffffff) | ((uint64_t)((_cse87 << 0xa)) & 0xffffffff)) ^ 0xffffffffd3ef6666) & 0xffffffff));
  _cse80 = (uint64_t)((_cse81 >> 0x9)) & 0xffffffff;
  _cse88 = (uint32_t)((((((uint64_t)((_cse82 << 0xa)) & 0xffffffff) | ((uint64_t)((_cse87 >> 0x16)) & 0xffffffff)) ^ 0xffffffffb4fbd999) & 0xffffffff));
  _cse89 = (uint64_t)((_cse88 >> 0x9)) & 0xffffffff;
  _cse79 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse80 | ((uint64_t)((_cse88 << 0x17)) & 0xffffffff))) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse89) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse81 >> 0xd)) & 0x3ffff)) ^ 0xfffffffff9802b73) & 0xffffffff));
  _cse90 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse81 << 0x17)) & 0xffffffff) | _cse89)) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse80) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse88 >> 0xd)) & 0x3ffff)) ^ 0xfffffffffe600adc) & 0xffffffff));
  (*(uint32_t*)((uint32_t*)((t13 + 0xc)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((((uint64_t)((_cse79 >> 0x12)) & 0xffffffff) | ((uint64_t)((_cse90 << 0xe)) & 0xffffffff)) ^ 0xfffffffffb4570e9) & 0xffffffff)) << 0x13)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)((_cse79 << 0xe)) & 0xffffffff) | ((uint64_t)((_cse90 >> 0x12)) & 0xffffffff)) ^ 0x7ed15c3a) & 0xffffffff)) >> 0xd)) & 0xffffffff)) ^ 0x57a2f5c3) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205aef0;
  // b143 @0x100008e0
  _cse91 = __entry_x25 + 0xf0;
  t19 = (*(uint64_t*)((uint64_t*)(_cse91)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  _cse99 = t15 >> 0xe;
  _cse100 = t17 >> 0xe;
  _cse98 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t17 << 0x7)) & 0xffffffff) | ((uint64_t)((t15 >> 0x19)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t15 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse99 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse100 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x66fecd48) & 0xffffffff));
  _cse101 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t17 >> 0x19)) & 0xffffffff) | ((uint64_t)((t15 << 0x7)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t17 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse100 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse99 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x19bfb352) & 0xffffffff));
  _cse97 = (uint32_t)((((((uint64_t)((_cse98 << 0x18)) & 0xffffffff) | ((uint64_t)((_cse101 >> 0x8)) & 0xffffffff)) ^ 0x52858fdb) & 0xffffffff));
  _cse102 = (uint32_t)((((((uint64_t)((_cse98 >> 0x8)) & 0xffffffff) | ((uint64_t)((_cse101 << 0x18)) & 0xffffffff)) ^ 0xffffffffd4a163f6) & 0xffffffff));
  _cse96 = (uint32_t)((((((uint64_t)((_cse97 >> 0x16)) & 0xffffffff) | ((uint64_t)((_cse102 << 0xa)) & 0xffffffff)) ^ 0xffffffffd3ef6666) & 0xffffffff));
  _cse95 = (uint64_t)((_cse96 >> 0x9)) & 0xffffffff;
  _cse103 = (uint32_t)((((((uint64_t)((_cse97 << 0xa)) & 0xffffffff) | ((uint64_t)((_cse102 >> 0x16)) & 0xffffffff)) ^ 0xffffffffb4fbd999) & 0xffffffff));
  _cse104 = (uint64_t)((_cse103 >> 0x9)) & 0xffffffff;
  _cse94 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse95 | ((uint64_t)((_cse103 << 0x17)) & 0xffffffff))) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse104) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse96 >> 0xd)) & 0x3ffff)) ^ 0xfffffffff9802b73) & 0xffffffff));
  _cse105 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse96 << 0x17)) & 0xffffffff) | _cse104)) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse95) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse103 >> 0xd)) & 0x3ffff)) ^ 0xfffffffffe600adc) & 0xffffffff));
  _cse93 = (uint64_t)(((uint32_t)((((((uint64_t)((_cse94 >> 0x12)) & 0xffffffff) | ((uint64_t)((_cse105 << 0xe)) & 0xffffffff)) ^ 0xfffffffffb4570e9) & 0xffffffff)) << 0x13)) & 0xffffffff;
  _cse106 = (uint64_t)(((uint32_t)((((((uint64_t)((_cse94 << 0xe)) & 0xffffffff) | ((uint64_t)((_cse105 >> 0x12)) & 0xffffffff)) ^ 0x7ed15c3a) & 0xffffffff)) >> 0xd)) & 0xffffffff;
  _cse92 = _cse93 | _cse106;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (_cse92 ^ 0x57a2f5c3) & 0xffffffff;
  _cse112 = t18 >> 0xe;
  _cse113 = t16 >> 0xe;
  _cse111 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t18 >> 0x19)) & 0xffffffff) | ((uint64_t)((t16 << 0x7)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t18 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse112 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse113 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0xffffffffcdfd9a90) & 0xffffffff));
  _cse114 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((t18 << 0x7)) & 0xffffffff) | ((uint64_t)((t16 >> 0x19)) & 0xffffffff))) << 0x7)) & 0xffffffff) | ((uint64_t)((t16 >> 0x12)) & 0x7f))) << 0x4)) & 0xffffffff) | (_cse113 & 0xe))) >> 0x1)) & 0xffffffff) | ((uint64_t)(((uint32_t)((_cse112 & 0xffffffff)) << 0x1f)) & 0xffffffff)) ^ 0x337f66a4) & 0xffffffff));
  _cse110 = (uint32_t)((((((uint64_t)((_cse111 << 0x18)) & 0xffffffff) | ((uint64_t)((_cse114 >> 0x8)) & 0xffffffff)) ^ 0xffffffffa50b1fb6) & 0xffffffff));
  _cse115 = (uint32_t)((((((uint64_t)((_cse111 >> 0x8)) & 0xffffffff) | ((uint64_t)((_cse114 << 0x18)) & 0xffffffff)) ^ 0xffffffffa942c7ed) & 0xffffffff));
  _cse109 = (uint32_t)((((((uint64_t)((_cse110 >> 0x16)) & 0xffffffff) | ((uint64_t)((_cse115 << 0xa)) & 0xffffffff)) ^ 0xffffffffa7decccd) & 0xffffffff));
  _cse117 = (uint32_t)((((((uint64_t)((_cse110 << 0xa)) & 0xffffffff) | ((uint64_t)((_cse115 >> 0x16)) & 0xffffffff)) ^ 0x69f7b333) & 0xffffffff));
  _cse116 = (uint64_t)((_cse117 >> 0x9)) & 0xffffffff;
  _cse118 = (uint64_t)((_cse109 >> 0x9)) & 0xffffffff;
  _cse108 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse109 << 0x17)) & 0xffffffff) | _cse116)) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse118) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse117 >> 0xd)) & 0x3ffff)) ^ 0xfffffffffcc015b9) & 0xffffffff));
  _cse119 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse118 | ((uint64_t)((_cse117 << 0x17)) & 0xffffffff))) >> 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse116) << 0xa)) & 0xffffffff))) << 0x12)) & 0xffffffff) | ((uint64_t)((_cse109 >> 0xd)) & 0x3ffff)) ^ 0x7f30056e) & 0xffffffff));
  _cse107 = (uint32_t)((((((uint64_t)((_cse108 >> 0x12)) & 0xffffffff) | ((uint64_t)((_cse119 << 0xe)) & 0xffffffff)) ^ 0xfffffffffda2b874) & 0xffffffff));
  _cse120 = (uint32_t)((((((uint64_t)((_cse108 << 0xe)) & 0xffffffff) | ((uint64_t)((_cse119 >> 0x12)) & 0xffffffff)) ^ 0x3f68ae1d) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = ((uint64_t)((_cse107 >> 0xd)) & 0xffffffff) | ((uint64_t)((_cse120 << 0x13)) & 0xffffffff);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x5e8bd70d;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = _cse92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = 0xffffffffbd17ae1a;
  _cse121 = __entry_x25 + 0xf8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse121)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((t19 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t19 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t19 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t19 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t19 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t19 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t19 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t19 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t19 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse91))) = (*(uint64_t*)((uint64_t*)((t19 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse121))) = t28;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t19;
  t29 = sub_16e25c(__entry_x27, 0x187594, t13, 0x19, ((uint64_t)((_cse107 << 0x13)) & 0xffffffff) | ((uint64_t)((_cse120 >> 0xd)) & 0xffffffff), 0xc, t14, 0x0);
  _cse122 = t20 + 0x10;
  t30 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse122)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse122;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1878 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1876)), const:i64(0x3)), const:i64(0x63000000))");
}
