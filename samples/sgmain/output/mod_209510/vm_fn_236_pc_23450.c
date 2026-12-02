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
  uint64_t t12, t13, t14, t20, t21, t22, t23, t24, t25, t26, t27, t28;
  uint64_t t29, t30, t31, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse15, _cse21, _cse29, _cse35, _cse41, _cse45, _cse52, _cse54, _cse61, _cse56, _cse62, _cse55;
  uint64_t _cse68, _cse69;
  uint32_t t15, t16, t17, t18, t19, _cse9, _cse10, _cse12, _cse13, _cse11, _cse14, _cse16;
  uint32_t _cse18, _cse17, _cse20, _cse19, _cse22, _cse23, _cse24, _cse26, _cse27, _cse25, _cse28, _cse30;
  uint32_t _cse32, _cse31, _cse34, _cse33, _cse36, _cse38, _cse37, _cse40, _cse39, _cse42, _cse44, _cse43;
  uint32_t _cse47, _cse46, _cse48, _cse49, _cse51, _cse50, _cse53, _cse57, _cse58, _cse60, _cse59, _cse64;
  uint32_t _cse63, _cse66, _cse65, _cse67;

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
  // b3 @0x10000020
  t16 = (*(uint32_t*)((uint32_t*)((t13 + 0x4))));
  // b4 @0x10000030
  // b5 @0x10000040
  // b6 @0x10000050
  t17 = (*(uint32_t*)((uint32_t*)((t13 + 0x8))));
  // b7 @0x10000060
  // b8 @0x10000070
  // b9 @0x10000080
  t18 = (*(uint32_t*)((uint32_t*)((t13 + 0xc))));
  // b10 @0x10000090
  // b11 @0x100000a0
  t19 = (*(uint32_t*)((uint32_t*)((t13 + 0x10))));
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
  _cse9 = (uint32_t)((((uint64_t)(t18) ^ 0x4155d1cf) & 0xffffffff));
  _cse10 = (uint32_t)((((((uint64_t)((_cse9 >> 0xa)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((uint64_t)(t15) ^ 0xaae8e7a) & 0xffffffff)) << 0x16)) & 0xffffffff)) ^ 0x2e27d9b7) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((((uint64_t)((_cse9 << 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((uint64_t)(t16) ^ 0x557473d) & 0xffffffff)) >> 0xa)) & 0xffffffff)) ^ 0xffffffffb89f66dc) & 0xffffffff)) >> 0x3)) & 0xffffffff) | ((uint64_t)((_cse10 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse10 >> 0x3)) & 0xffffffff)) << 0x11)) & 0xffffffff);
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
  _cse12 = (uint32_t)((((uint64_t)(t19) ^ 0xffffffffa0aae8e7) & 0xffffffff));
  _cse13 = (uint32_t)((((uint64_t)(t17) ^ 0xffffffff82aba39e) & 0xffffffff));
  _cse11 = (uint32_t)((((((uint64_t)((_cse12 << 0x16)) & 0xffffffff) | ((uint64_t)((_cse13 >> 0xa)) & 0xffffffff)) ^ 0x5c4fb36e) & 0xffffffff));
  _cse14 = (uint32_t)((((((uint64_t)((_cse13 << 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((uint64_t)(t15) ^ 0xaae8e7a) & 0xffffffff)) >> 0xa)) & 0xffffffff)) ^ 0x713ecdb9) & 0xffffffff));
  _cse15 = (uint64_t)((_cse11 >> 0x3)) & 0xffffffff;
  _cse16 = (uint32_t)((((((uint64_t)((_cse12 >> 0xa)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((uint64_t)(t16) ^ 0x557473d) & 0xffffffff)) << 0x16)) & 0xffffffff)) ^ 0xffffffffe27d9b72) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse11 << 0x1d)) & 0xffffffff) | ((uint64_t)((_cse14 >> 0x3)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse15) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse14 >> 0x11)) & 0x1)) ^ 0x215e5f5) & 0xffffffff)) >> 0xd)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse15 | ((uint64_t)((_cse16 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse16 >> 0x3)) & 0xffffffff)) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse11 >> 0x11)) & 0x1)) ^ 0x4085797d) & 0xffffffff)) << 0x13)) & 0xffffffff);
  // b64 @0x100003f0
  _cse18 = (uint32_t)((((uint64_t)(t18) ^ 0x4155d1cf) & 0xffffffff));
  _cse17 = (uint32_t)((((((uint64_t)((_cse18 << 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((uint64_t)(t16) ^ 0x557473d) & 0xffffffff)) >> 0xa)) & 0xffffffff)) ^ 0xffffffffb89f66dc) & 0xffffffff));
  _cse20 = (uint32_t)((((uint64_t)(t15) ^ 0xaae8e7a) & 0xffffffff));
  _cse19 = (uint32_t)((((((uint64_t)((_cse18 >> 0xa)) & 0xffffffff) | ((uint64_t)((_cse20 << 0x16)) & 0xffffffff)) ^ 0x2e27d9b7) & 0xffffffff));
  _cse21 = (uint64_t)((_cse19 >> 0x3)) & 0xffffffff;
  _cse22 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(t17) ^ 0xffffffff82aba39e) & 0xffffffff)) << 0x16)) & 0xffffffff) | ((uint64_t)((_cse20 >> 0xa)) & 0xffffffff)) ^ 0x713ecdb9) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse17 >> 0x3)) & 0xffffffff) | ((uint64_t)((_cse19 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse21) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse17 >> 0x11)) & 0x1)) ^ 0xffffffff810af2fa) & 0xffffffff)) >> 0xd)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse21 | ((uint64_t)((_cse22 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse22 >> 0x3)) & 0xffffffff)) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse19 >> 0x11)) & 0x1)) ^ 0x85797d4) & 0xffffffff)) << 0x13)) & 0xffffffff);
  // b65 @0x10000400
  _cse23 = (uint32_t)((((uint64_t)(t16) ^ 0x557473d) & 0xffffffff));
  _cse24 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(t18) ^ 0x4155d1cf) & 0xffffffff)) << 0x16)) & 0xffffffff) | ((uint64_t)((_cse23 >> 0xa)) & 0xffffffff)) ^ 0xffffffffb89f66dc) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(t19) ^ 0xffffffffa0aae8e7) & 0xffffffff)) >> 0xa)) & 0xffffffff) | ((uint64_t)((_cse23 << 0x16)) & 0xffffffff)) ^ 0xffffffffe27d9b72) & 0xffffffff)) >> 0x3)) & 0xffffffff) | ((uint64_t)((_cse24 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse24 >> 0x3)) & 0xffffffff)) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((t19 >> 0x1b)) & 0x1)) ^ 0x42bcbea) & 0xffffffff)) << 0x13)) & 0xffffffff;
  // b66 @0x10000410
  // b67 @0x10000420
  // b68 @0x10000430
  // b69 @0x10000440
  // b70 @0x10000450
  _cse26 = (uint32_t)((((uint64_t)(t19) ^ 0xffffffffa0aae8e7) & 0xffffffff));
  _cse27 = (uint32_t)((((uint64_t)(t17) ^ 0xffffffff82aba39e) & 0xffffffff));
  _cse25 = (uint32_t)((((((uint64_t)((_cse26 << 0x16)) & 0xffffffff) | ((uint64_t)((_cse27 >> 0xa)) & 0xffffffff)) ^ 0x5c4fb36e) & 0xffffffff));
  _cse28 = (uint32_t)((((((uint64_t)((_cse27 << 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((uint64_t)(t15) ^ 0xaae8e7a) & 0xffffffff)) >> 0xa)) & 0xffffffff)) ^ 0x713ecdb9) & 0xffffffff));
  _cse29 = (uint64_t)((_cse25 >> 0x3)) & 0xffffffff;
  _cse30 = (uint32_t)((((((uint64_t)((_cse26 >> 0xa)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((uint64_t)(t16) ^ 0x557473d) & 0xffffffff)) << 0x16)) & 0xffffffff)) ^ 0xffffffffe27d9b72) & 0xffffffff));
  (*(uint32_t*)((uint32_t*)((t13 + t14)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse25 << 0x1d)) & 0xffffffff) | ((uint64_t)((_cse28 >> 0x3)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse29) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse28 >> 0x11)) & 0x1)) ^ 0x215e5f5) & 0xffffffff)) >> 0xd)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse29 | ((uint64_t)((_cse30 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse30 >> 0x3)) & 0xffffffff)) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse25 >> 0x11)) & 0x1)) ^ 0x4085797d) & 0xffffffff)) << 0x13)) & 0xffffffff)) ^ 0xffffffffb4add1d1) & 0xffffffff));
  // b71 @0x10000460
  // b72 @0x10000470
  // b73 @0x10000480
  _cse32 = (uint32_t)((((uint64_t)(t18) ^ 0x4155d1cf) & 0xffffffff));
  _cse31 = (uint32_t)((((((uint64_t)((_cse32 << 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((uint64_t)(t16) ^ 0x557473d) & 0xffffffff)) >> 0xa)) & 0xffffffff)) ^ 0xffffffffb89f66dc) & 0xffffffff));
  _cse34 = (uint32_t)((((uint64_t)(t15) ^ 0xaae8e7a) & 0xffffffff));
  _cse33 = (uint32_t)((((((uint64_t)((_cse32 >> 0xa)) & 0xffffffff) | ((uint64_t)((_cse34 << 0x16)) & 0xffffffff)) ^ 0x2e27d9b7) & 0xffffffff));
  _cse35 = (uint64_t)((_cse33 >> 0x3)) & 0xffffffff;
  _cse36 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(t17) ^ 0xffffffff82aba39e) & 0xffffffff)) << 0x16)) & 0xffffffff) | ((uint64_t)((_cse34 >> 0xa)) & 0xffffffff)) ^ 0x713ecdb9) & 0xffffffff));
  (*(uint32_t*)((uint32_t*)((t13 + 0x4)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse31 >> 0x3)) & 0xffffffff) | ((uint64_t)((_cse33 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse35) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse31 >> 0x11)) & 0x1)) ^ 0xffffffff810af2fa) & 0xffffffff)) >> 0xd)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse35 | ((uint64_t)((_cse36 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse36 >> 0x3)) & 0xffffffff)) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse33 >> 0x11)) & 0x1)) ^ 0x85797d4) & 0xffffffff)) << 0x13)) & 0xffffffff)) ^ 0xffffffffda56e8e8) & 0xffffffff));
  // b74 @0x10000490
  // b75 @0x100004a0
  // b76 @0x100004b0
  _cse38 = (uint32_t)((((uint64_t)(t19) ^ 0xffffffffa0aae8e7) & 0xffffffff));
  _cse37 = (uint32_t)((((((uint64_t)((_cse38 << 0x16)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((uint64_t)(t17) ^ 0xffffffff82aba39e) & 0xffffffff)) >> 0xa)) & 0xffffffff)) ^ 0x5c4fb36e) & 0xffffffff));
  _cse40 = (uint32_t)((((uint64_t)(t16) ^ 0x557473d) & 0xffffffff));
  _cse39 = (uint32_t)((((((uint64_t)((_cse38 >> 0xa)) & 0xffffffff) | ((uint64_t)((_cse40 << 0x16)) & 0xffffffff)) ^ 0xffffffffe27d9b72) & 0xffffffff));
  _cse41 = (uint64_t)((_cse39 >> 0x3)) & 0xffffffff;
  _cse42 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(t18) ^ 0x4155d1cf) & 0xffffffff)) << 0x16)) & 0xffffffff) | ((uint64_t)((_cse40 >> 0xa)) & 0xffffffff)) ^ 0xffffffffb89f66dc) & 0xffffffff));
  (*(uint32_t*)((uint32_t*)((t13 + 0x8)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse37 >> 0x3)) & 0xffffffff) | ((uint64_t)((_cse39 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse41) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse37 >> 0x11)) & 0x1)) ^ 0x4085797d) & 0xffffffff)) >> 0xd)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse41 | ((uint64_t)((_cse42 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse42 >> 0x3)) & 0xffffffff)) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((t19 >> 0x1b)) & 0x1)) ^ 0x42bcbea) & 0xffffffff)) << 0x13)) & 0xffffffff)) ^ 0x6d2b7474) & 0xffffffff));
  // b77 @0x100004c0
  // b78 @0x100004d0
  // b79 @0x100004e0
  _cse44 = (uint32_t)((((uint64_t)(t17) ^ 0xffffffff82aba39e) & 0xffffffff));
  _cse43 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(t19) ^ 0xffffffffa0aae8e7) & 0xffffffff)) << 0x16)) & 0xffffffff) | ((uint64_t)((_cse44 >> 0xa)) & 0xffffffff)) ^ 0x5c4fb36e) & 0xffffffff));
  _cse47 = (uint32_t)((((uint64_t)(t15) ^ 0xaae8e7a) & 0xffffffff));
  _cse46 = (uint32_t)((((((uint64_t)((_cse44 << 0x16)) & 0xffffffff) | ((uint64_t)((_cse47 >> 0xa)) & 0xffffffff)) ^ 0x713ecdb9) & 0xffffffff));
  _cse45 = (uint64_t)((_cse46 >> 0x3)) & 0xffffffff;
  _cse48 = (uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(t18) ^ 0x4155d1cf) & 0xffffffff)) >> 0xa)) & 0xffffffff) | ((uint64_t)((_cse47 << 0x16)) & 0xffffffff)) ^ 0x2e27d9b7) & 0xffffffff));
  (*(uint32_t*)((uint32_t*)((t13 + 0xc)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse43 << 0x1d)) & 0xffffffff) | _cse45)) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse43 >> 0x3)) & 0xffffffff)) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse46 >> 0x11)) & 0x1)) ^ 0x215e5f5) & 0xffffffff)) << 0x13)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse48 >> 0x3)) & 0xffffffff) | ((uint64_t)((_cse46 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse45) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse48 >> 0x11)) & 0x1)) ^ 0x85797d4) & 0xffffffff)) >> 0xd)) & 0xffffffff)) ^ 0x3695ba3a) & 0xffffffff));
  // b80 @0x100004f0
  // b81 @0x10000500
  // b82 @0x10000510
  _cse49 = (uint32_t)((((uint64_t)(t16) ^ 0x557473d) & 0xffffffff));
  _cse51 = (uint32_t)((((uint64_t)(t18) ^ 0x4155d1cf) & 0xffffffff));
  _cse50 = (uint32_t)((((((uint64_t)((_cse51 << 0x16)) & 0xffffffff) | ((uint64_t)((_cse49 >> 0xa)) & 0xffffffff)) ^ 0xffffffffb89f66dc) & 0xffffffff));
  _cse52 = (uint64_t)((_cse50 >> 0x3)) & 0xffffffff;
  _cse53 = (uint32_t)((((((uint64_t)((_cse51 >> 0xa)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((uint64_t)(t15) ^ 0xaae8e7a) & 0xffffffff)) << 0x16)) & 0xffffffff)) ^ 0x2e27d9b7) & 0xffffffff));
  (*(uint32_t*)((uint32_t*)((t13 + 0x10)))) = (uint32_t)((((((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(t19) ^ 0xffffffffa0aae8e7) & 0xffffffff)) >> 0xa)) & 0xffffffff) | ((uint64_t)((_cse49 << 0x16)) & 0xffffffff)) ^ 0xffffffffe27d9b72) & 0xffffffff)) >> 0x3)) & 0xffffffff) | ((uint64_t)((_cse50 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse52) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((t19 >> 0x1b)) & 0x1)) ^ 0x42bcbea) & 0xffffffff)) >> 0xd)) & 0xffffffff) | ((uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse52 | ((uint64_t)((_cse53 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse53 >> 0x3)) & 0xffffffff)) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse50 >> 0x11)) & 0x1)) ^ 0xffffffff810af2fa) & 0xffffffff)) << 0x13)) & 0xffffffff)) ^ 0x1b4add1d) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6205c310;
  // b83 @0x10000520
  _cse54 = __entry_x25 + 0xf0;
  t20 = (*(uint64_t*)((uint64_t*)(_cse54)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t13;
  _cse57 = (uint32_t)((((uint64_t)(t19) ^ 0xffffffffa0aae8e7) & 0xffffffff));
  _cse58 = (uint32_t)((((uint64_t)(t16) ^ 0x557473d) & 0xffffffff));
  _cse60 = (uint32_t)((((uint64_t)(t18) ^ 0x4155d1cf) & 0xffffffff));
  _cse59 = (uint32_t)((((((uint64_t)((_cse60 << 0x16)) & 0xffffffff) | ((uint64_t)((_cse58 >> 0xa)) & 0xffffffff)) ^ 0xffffffffb89f66dc) & 0xffffffff));
  _cse61 = (uint64_t)((_cse59 >> 0x3)) & 0xffffffff;
  _cse56 = (uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((((uint64_t)((_cse57 >> 0xa)) & 0xffffffff) | ((uint64_t)((_cse58 << 0x16)) & 0xffffffff)) ^ 0xffffffffe27d9b72) & 0xffffffff)) >> 0x3)) & 0xffffffff) | ((uint64_t)((_cse59 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(_cse61) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((t19 >> 0x1b)) & 0x1)) ^ 0x42bcbea) & 0xffffffff)) >> 0xd)) & 0xffffffff;
  _cse64 = (uint32_t)((((uint64_t)(t15) ^ 0xaae8e7a) & 0xffffffff));
  _cse63 = (uint32_t)((((((uint64_t)((_cse60 >> 0xa)) & 0xffffffff) | ((uint64_t)((_cse64 << 0x16)) & 0xffffffff)) ^ 0x2e27d9b7) & 0xffffffff));
  _cse62 = (uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((_cse61 | ((uint64_t)((_cse63 << 0x1d)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse63 >> 0x3)) & 0xffffffff)) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse59 >> 0x11)) & 0x1)) ^ 0xffffffff810af2fa) & 0xffffffff)) << 0x13)) & 0xffffffff;
  _cse55 = _cse56 | _cse62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (_cse55 ^ 0x1b4add1d) & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = _cse55;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x3695ba3a;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = 0x6d2b7474;
  _cse66 = (uint32_t)((((uint64_t)(t17) ^ 0xffffffff82aba39e) & 0xffffffff));
  _cse65 = (uint32_t)((((((uint64_t)((_cse57 << 0x16)) & 0xffffffff) | ((uint64_t)((_cse66 >> 0xa)) & 0xffffffff)) ^ 0x5c4fb36e) & 0xffffffff));
  _cse67 = (uint32_t)((((((uint64_t)((_cse66 << 0x16)) & 0xffffffff) | ((uint64_t)((_cse64 >> 0xa)) & 0xffffffff)) ^ 0x713ecdb9) & 0xffffffff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = (uint64_t)(((uint32_t)((((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)((_cse65 << 0x1d)) & 0xffffffff) | ((uint64_t)((_cse67 >> 0x3)) & 0xffffffff))) >> 0xf)) & 0xffffffff) | ((uint64_t)(((uint32_t)(((uint64_t)((_cse65 >> 0x3)) & 0xffffffff)) << 0x11)) & 0xffffffff))) << 0x1)) & 0xffffffff) | ((uint64_t)((_cse67 >> 0x11)) & 0x1)) ^ 0x215e5f5) & 0xffffffff)) << 0x13)) & 0xffffffff;
  _cse68 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse68)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((t20 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t20)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((t20 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((t20 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t20 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t20 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t20 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t20 + 0x68))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint64_t*)((uint64_t*)((t20 + 0x60))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t20 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = (*(uint64_t*)((uint64_t*)((t20 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse68))) = t29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t20;
  t30 = sub_16e25c(__entry_x27, 0x187594, t13, 0x19, 0x1a, 0x10, t14, 0x0);
  _cse69 = t21 + 0x10;
  t31 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse69)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse69;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1303 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1301)), const:i64(0x3)), const:i64(0x63000000))");
}
