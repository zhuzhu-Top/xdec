#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t32, t38, t42, t46, t50, t52, t53, t54, t55, t56, t57;
  uint64_t t58, t59, t60, t61, t62, t63, t64, t65, t66, t68, t70, t71;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28;
  uint8_t t25, t26, t27, t28, t29, t30, t31, t33, t34, t35, t36, t37;
  uint8_t t39, t40, t41, t43, t44, t45, t47, t48, t49, t51, t67, t69;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0x80;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t10))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x8)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x18)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x28)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t10 + 0x38)))) = t14;
  _cse1 = __entry_x25 + 0xc8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x48)))) = t15;
  _cse3 = __entry_x25 + 0xd8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x58)))) = t16;
  _cse5 = __entry_x25 + 0xe8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x68)))) = t17;
  _cse7 = __entry_x25 + 0xf8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t10 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t10 + 0x78)))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t21;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t10;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62081c70;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fbf4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint8_t*)((uint8_t*)((t23 + 0x9))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint8_t*)((uint8_t*)((t23 + 0xa))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint8_t*)((uint8_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62081cc0;
  // b3 @0x10000020
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fc04, t23, t23 | 0xa, 0x1c, 0x8, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t24;
  // b4 @0x10000030
  t25 = (*(uint8_t*)((uint8_t*)((t24 + 0x9))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t25;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  // b6 @0x10000050
  _cse9 = (__entry_x25 + 0xc0);
  (*(uint64_t*)((uint64_t*)(_cse9))) = (uint64_t)((0x1 << ((uint32_t)((*(uint64_t*)((uint64_t*)(_cse9)))) & 0x1f))) & 0xffffffff;
  // b7 @0x10000060
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))))) == 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))))) == 0x0) {
    // b12 @0x100000b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x0;
  }
  // b11 @0x100000a0
  // b13 @0x100000c0
  if (t25 != 0x0) {
    // b14 @0x100000d0
    // b16 @0x100000f0
    t26 = (*(uint8_t*)((uint8_t*)((t24 + 0xa))));
    // b18 @0x10000110
    // b20 @0x10000130
    if ((uint32_t)(((uint64_t)(t26) & 0xff)) != 0x0) {
      // b23 @0x10000160
      // b27 @0x100001a0
      t30 = (*(uint8_t*)((uint8_t*)((t24 + 0x8))));
      // b30 @0x100001d0
      // b34 @0x10000210
      _cse10 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse10))) = ((uint64_t)((0x1 << ((uint32_t)(t30) & 0x1f))) & 0xffffffff) | (*(uint64_t*)((uint64_t*)(_cse10)));
      t0 = 0x1;
    } else {
      // b24 @0x10000170
      t0 = 0x1b;
    }
  } else {
    // b15 @0x100000e0
    t0 = 0x1;
  }
  // b17 @0x10000100
  t27 = (*(uint8_t*)((uint8_t*)((t24 + 0x19))));
  // b19 @0x10000120
  if (t27 != 0x0) {
    // b21 @0x10000140
    // b25 @0x10000180
    t28 = (*(uint8_t*)((uint8_t*)((t24 + 0x1a))));
    // b28 @0x100001b0
    // b31 @0x100001e0
    if ((uint32_t)(((uint64_t)(t28) & 0xff)) != 0x0) {
      // b35 @0x10000220
      // b39 @0x10000260
      t33 = (*(uint8_t*)((uint8_t*)((t24 + 0x18))));
      // b42 @0x10000290
      // b45 @0x100002c0
      _cse11 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse11))) = ((uint64_t)((0x1 << ((uint32_t)(t33) & 0x1f))) & 0xffffffff) | (*(uint64_t*)((uint64_t*)(_cse11)));
      t0 = 0x1;
    } else {
      // b36 @0x10000230
      t0 = 0x1b;
    }
  } else {
    // b22 @0x10000150
  }
  // b26 @0x10000190
  t29 = (*(uint8_t*)((uint8_t*)((t24 + 0x29))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t29;
  // b29 @0x100001c0
  if (t29 != 0x0) {
    // b32 @0x100001f0
    // b37 @0x10000240
    t31 = (*(uint8_t*)((uint8_t*)((t24 + 0x2a))));
    // b40 @0x10000270
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t31) & 0xff;
    // b43 @0x100002a0
    if ((uint32_t)(((uint64_t)(t31) & 0xff)) != 0x0) {
      // b46 @0x100002d0
      // b50 @0x10000310
      t35 = (*(uint8_t*)((uint8_t*)((t24 + 0x28))));
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)((0x1 << ((uint32_t)(t35) & 0x1f))) & 0xffffffff;
      // b56 @0x10000370
      _cse12 = __entry_x25 + 0xc0;
      t38 = (*(uint64_t*)((uint64_t*)(_cse12)));
      (*(uint64_t*)((uint64_t*)(_cse12))) = ((uint64_t)((0x1 << ((uint32_t)(t35) & 0x1f))) & 0xffffffff) | t38;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62081f20;
      t1 = 0x21b;
      t2 = ((uint64_t)((0x1 << ((uint32_t)(t35) & 0x1f))) & 0xffffffff) | t38;
      t3 = 0x1a;
      t0 = 0x1;
    } else {
      // b47 @0x100002e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62081f20;
      t1 = 0x5;
      t2 = 0x0;
      t3 = 0x17a1f4;
      t0 = 0x1b;
    }
  } else {
    // b33 @0x10000200
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62081f20;
    t1 = 0x9;
    t2 = 0x0;
    t3 = 0x17a1f4;
  }
  // b38 @0x10000250
  t32 = sub_16e2dc(__entry_x26, __entry_x27, 0x3fba4, t1, t2, t3, t0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t32;
  // b41 @0x10000280
  t34 = (*(uint8_t*)((uint8_t*)((t32 + 0x9))));
  // b44 @0x100002b0
  if (t34 != 0x0) {
    // b48 @0x100002f0
    // b51 @0x10000320
    t36 = (*(uint8_t*)((uint8_t*)((t32 + 0xa))));
    // b54 @0x10000350
    // b57 @0x10000380
    if ((uint32_t)(((uint64_t)(t36) & 0xff)) != 0x0) {
      // b60 @0x100003b0
      // b64 @0x100003f0
      t41 = (*(uint8_t*)((uint8_t*)((t32 + 0x8))));
      // b67 @0x10000420
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b71 @0x10000460
      _cse13 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse13))) = ((uint64_t)(((uint32_t)(t42) << ((uint32_t)(t41) & 0x1f))) & 0xffffffff) | (*(uint64_t*)((uint64_t*)(_cse13)));
      t4 = t42;
    } else {
      // b61 @0x100003c0
      t4 = 0x1b;
    }
  } else {
    // b49 @0x10000300
    t4 = 0x0; /* t4: never set up on this edge */
  }
  // b52 @0x10000330
  t37 = (*(uint8_t*)((uint8_t*)((t32 + 0x19))));
  // b55 @0x10000360
  if (t37 != 0x0) {
    // b58 @0x10000390
    // b62 @0x100003d0
    t39 = (*(uint8_t*)((uint8_t*)((t32 + 0x1a))));
    // b65 @0x10000400
    // b68 @0x10000430
    if ((uint32_t)(((uint64_t)(t39) & 0xff)) != 0x0) {
      // b72 @0x10000470
      // b76 @0x100004b0
      t45 = (*(uint8_t*)((uint8_t*)((t32 + 0x18))));
      // b79 @0x100004e0
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b83 @0x10000520
      _cse14 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse14))) = ((uint64_t)(((uint32_t)(t46) << ((uint32_t)(t45) & 0x1f))) & 0xffffffff) | (*(uint64_t*)((uint64_t*)(_cse14)));
      t4 = t46;
    } else {
      // b73 @0x10000480
      t4 = 0x1b;
    }
  } else {
    // b59 @0x100003a0
  }
  // b63 @0x100003e0
  t40 = (*(uint8_t*)((uint8_t*)((t32 + 0x29))));
  // b66 @0x10000410
  if (t40 != 0x0) {
    // b69 @0x10000440
    // b74 @0x10000490
    t43 = (*(uint8_t*)((uint8_t*)((t32 + 0x2a))));
    // b77 @0x100004c0
    // b80 @0x100004f0
    if ((uint32_t)(((uint64_t)(t43) & 0xff)) != 0x0) {
      // b84 @0x10000530
      // b88 @0x10000570
      t49 = (*(uint8_t*)((uint8_t*)((t32 + 0x28))));
      // b91 @0x100005a0
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b95 @0x100005e0
      _cse15 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse15))) = ((uint64_t)(((uint32_t)(t50) << ((uint32_t)(t49) & 0x1f))) & 0xffffffff) | (*(uint64_t*)((uint64_t*)(_cse15)));
      t4 = t50;
    } else {
      // b85 @0x10000540
      t4 = 0x1b;
    }
  } else {
    // b70 @0x10000450
  }
  // b75 @0x100004a0
  t44 = (*(uint8_t*)((uint8_t*)((t32 + 0x39))));
  // b78 @0x100004d0
  if (t44 != 0x0) {
    // b81 @0x10000500
    // b86 @0x10000550
    t47 = (*(uint8_t*)((uint8_t*)((t32 + 0x3a))));
    // b89 @0x10000580
    // b92 @0x100005b0
    if ((uint32_t)(((uint64_t)(t47) & 0xff)) != 0x0) {
      // b96 @0x100005f0
      // b100 @0x10000630
      t67 = (*(uint8_t*)((uint8_t*)((t32 + 0x38))));
      // b102 @0x10000650
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b104 @0x10000670
      _cse16 = (__entry_x25 + 0xc0);
      (*(uint64_t*)((uint64_t*)(_cse16))) = ((uint64_t)(((uint32_t)(t68) << ((uint32_t)(t67) & 0x1f))) & 0xffffffff) | (*(uint64_t*)((uint64_t*)(_cse16)));
      t4 = t68;
    } else {
      // b97 @0x10000600
      t4 = 0x1b;
    }
  } else {
    // b82 @0x10000510
  }
  // b87 @0x10000560
  t48 = (*(uint8_t*)((uint8_t*)((t32 + 0x49))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t48;
  // b90 @0x10000590
  if (t48 != 0x0) {
    // b93 @0x100005c0
    // b98 @0x10000610
    t51 = (*(uint8_t*)((uint8_t*)((t32 + 0x4a))));
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)(t51) & 0xff;
    // b103 @0x10000660
    if ((uint32_t)(((uint64_t)(t51) & 0xff)) != 0x0) {
      // b105 @0x10000680
      // b107 @0x100006a0
      t69 = (*(uint8_t*)((uint8_t*)((t32 + 0x48))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t69;
      // b108 @0x100006b0
      _cse17 = __entry_x25 + 0xc8;
      t70 = (*(uint64_t*)((uint64_t*)(_cse17)));
      (*(uint64_t*)((uint64_t*)(_cse17))) = (uint64_t)(((uint32_t)(t70) << ((uint32_t)(t69) & 0x1f))) & 0xffffffff;
      // b109 @0x100006c0
      _cse18 = __entry_x25 + 0xc0;
      t71 = (*(uint64_t*)((uint64_t*)(_cse18)));
      (*(uint64_t*)((uint64_t*)(_cse18))) = ((uint64_t)(((uint32_t)(t70) << ((uint32_t)(t69) & 0x1f))) & 0xffffffff) | t71;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62082260;
      t5 = 0x1a;
      _cse19 = (uint32_t)(t70) << ((uint32_t)(t69) & 0x1f);
      t6 = _cse19;
      t7 = 0x249;
      t8 = (_cse19 & 0xffffffff) | t71;
      t9 = 0x19;
      t4 = t70;
    } else {
      // b106 @0x10000690
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62082260;
      t5 = 0x249;
      t6 = 0x176a10;
      t7 = 0x5;
      t8 = 0x0;
      t9 = 0x187594;
      t4 = 0x1b;
    }
  } else {
    // b94 @0x100005d0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62082260;
    t5 = 0x249;
    t6 = 0x17e224;
    t7 = 0x9;
    t8 = 0x0;
    t9 = 0x187594;
  }
  // b99 @0x10000620
  _cse20 = __entry_x25 + 0xf0;
  t52 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t53;
  _cse23 = __entry_x25 + 0xd8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse23)));
  _cse24 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t54;
  _cse25 = __entry_x25 + 0xe8;
  t55 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t55;
  _cse27 = __entry_x25 + 0xf8;
  t56 = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t52 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t52 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t52 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t52 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t52 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t52 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t52 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t52 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t52 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t52 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t52 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t52;
  t65 = sub_16e25c(__entry_x27, t5, t6, t7, t8, t9, t4);
  _cse28 = t56 + 0x10;
  t66 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %639 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%637)), const:i64(0x3)), const:i64(0x63000000))");
}
