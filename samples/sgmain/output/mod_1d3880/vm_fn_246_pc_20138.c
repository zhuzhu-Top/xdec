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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t21, t22, t23, t24;
  uint64_t t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6;
  uint64_t _cse7, _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16;
  uint8_t t20;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0x80;
  t4 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t3))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x8)))) = t4;
  t5 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x18)))) = t5;
  t6 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x28)))) = t6;
  t7 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t3 + 0x38)))) = t7;
  _cse1 = __entry_x25 + 0xc8;
  t8 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x48)))) = t8;
  _cse3 = __entry_x25 + 0xd8;
  t9 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x58)))) = t9;
  _cse5 = __entry_x25 + 0xe8;
  t10 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x68)))) = t10;
  _cse7 = __entry_x25 + 0xf8;
  t11 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t3 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t3 + 0x78)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t14;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t3;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff80);
  // b1 @0x10000000
  t16 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t16;
  // b2 @0x10000010
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) != 0x0) {
    // b3 @0x10000020
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204eae0;
    // b5 @0x10000040
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t17 = sub_16e2dc(__entry_x26, __entry_x27, 0x5cfbc, 0x292, t16, 0x18, /*undef*/0x0, 0x21b);
    // b7 @0x10000060
    t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t20 = (*(uint8_t*)((uint8_t*)((t17 + t19))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t20;
    // b9 @0x10000080
    if (t20 == 0x1) {
      // b10 @0x10000090
      // b12 @0x100000b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t19;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204eb40;
      // b13 @0x100000c0
      t35 = sub_16e2dc(__entry_x26, __entry_x27, 0x5cfc4, 0x21c, t19, 0x0, 0x179b24);
      t36 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t36 | t37;
      // b14 @0x100000d0
      t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t38 == t35) {
        // b16 @0x100000f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
      }
      // b15 @0x100000e0
      // b17 @0x10000100
      // b18 @0x10000110
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b19 @0x10000120
      if (t38 == (t35 + 0x218)) {
        // b21 @0x10000140
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b20 @0x10000130
      // b22 @0x10000150
      t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b23 @0x10000160
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b25 @0x10000180
      if (t38 == (t35 + 0x430)) {
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b26 @0x10000190
      // b28 @0x100001b0
      t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b29 @0x100001c0
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b31 @0x100001e0
      if (t38 == (t35 + 0x648)) {
        // b33 @0x10000200
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b32 @0x100001f0
      // b34 @0x10000210
      t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b35 @0x10000220
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b37 @0x10000240
      if (t38 == (t35 + 0x860)) {
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b38 @0x10000250
      // b40 @0x10000270
      t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b41 @0x10000280
      // b42 @0x10000290
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b43 @0x100002a0
      if (t38 == (t35 + 0xa78)) {
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b44 @0x100002b0
      // b46 @0x100002d0
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b47 @0x100002e0
      // b48 @0x100002f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b49 @0x10000300
      if (t38 == (t35 + 0xc90)) {
        // b51 @0x10000320
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b50 @0x10000310
      // b52 @0x10000330
      t45 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b53 @0x10000340
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b55 @0x10000360
      if (t38 == (t35 + 0xea8)) {
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b56 @0x10000370
      // b58 @0x10000390
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b59 @0x100003a0
      // b60 @0x100003b0
      // b61 @0x100003c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b62 @0x100003d0
      if (t38 == (t35 + 0x10c0)) {
        // b64 @0x100003f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b63 @0x100003e0
      // b65 @0x10000400
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b66 @0x10000410
      // b67 @0x10000420
      // b68 @0x10000430
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b69 @0x10000440
      if (t38 == (t35 + 0x12d8)) {
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b70 @0x10000450
      // b72 @0x10000470
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b73 @0x10000480
      // b74 @0x10000490
      // b75 @0x100004a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b76 @0x100004b0
      if (t38 == (t35 + 0x14f0)) {
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b77 @0x100004c0
      // b79 @0x100004e0
      t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b80 @0x100004f0
      // b81 @0x10000500
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b83 @0x10000520
      if (t38 == (t35 + 0x1708)) {
        // b85 @0x10000540
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b84 @0x10000530
      // b86 @0x10000550
      t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b87 @0x10000560
      // b88 @0x10000570
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b90 @0x10000590
      if (t38 == (t35 + 0x1920)) {
        // b92 @0x100005b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b91 @0x100005a0
      // b93 @0x100005c0
      t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b94 @0x100005d0
      // b95 @0x100005e0
      // b96 @0x100005f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b97 @0x10000600
      if (t38 == (t35 + 0x1b38)) {
        // b99 @0x10000620
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b98 @0x10000610
      // b100 @0x10000630
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      // b101 @0x10000640
      // b102 @0x10000650
      // b103 @0x10000660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t36 | t37;
      // b104 @0x10000670
      if (t38 == (t35 + 0x1d50)) {
        // b106 @0x10000690
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
      }
      // b105 @0x10000680
      // b107 @0x100006a0
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((((((((((((t39 | t40) | t41) | t42) | t43) | t44) | t45) | t46) | t47) | t48) | t49) | t50) | t51) | t52) | t53;
      // b108 @0x100006b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1f68;
      // b109 @0x100006c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t35 + 0x1f68;
      // b110 @0x100006d0
      if (t38 == (t35 + 0x1f68)) {
        // b112 @0x100006f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      }
      // b111 @0x100006e0
      // b113 @0x10000700
      _cse9 = (__entry_x25 + 0xc8);
      (*(uint64_t*)((uint64_t*)(_cse9))) = ((((((((((((((t39 | t40) | t41) | t42) | t43) | t44) | t45) | t46) | t47) | t48) | t49) | t50) | t51) | t52) | t53) | (*(uint64_t*)((uint64_t*)(_cse9)));
      t0 = 0x1c;
      t1 = 0x1a;
      t2 = 0x8;
    } else {
      // b11 @0x100000a0
      t0 = 0x1;
      t1 = 0x181444;
      t2 = t20;
    }
  } else {
    // b4 @0x10000030
    t0 = 0x0; /* t0: never set up on this edge */
    t1 = 0x0;
    t2 = 0x5f;
  }
  // b6 @0x10000050
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204f0c0;
  // b8 @0x10000070
  _cse10 = __entry_x25 + 0xf0;
  t21 = (*(uint64_t*)((uint64_t*)(_cse10)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t18 & 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t18;
  _cse11 = __entry_x25 + 0xd8;
  t22 = (*(uint64_t*)((uint64_t*)(_cse11)));
  _cse12 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse12)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t22;
  _cse13 = __entry_x25 + 0xe8;
  t23 = (*(uint64_t*)((uint64_t*)(_cse13)));
  _cse14 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t23;
  _cse15 = __entry_x25 + 0xf8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t24;
  t25 = (*(uint64_t*)((uint64_t*)((t21 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t21 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t21 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t21 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t21 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t21 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t21 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = (*(uint64_t*)((uint64_t*)((t21 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t21 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = (*(uint64_t*)((uint64_t*)((t21 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t21 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = (*(uint64_t*)((uint64_t*)((t21 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t32;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t21;
  t33 = sub_16e25c(__entry_x27, t0, t1, t2, 0x19, t18, 0x1, 0x249);
  _cse16 = t24 + 0x10;
  t34 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse16)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse16;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %198 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%196)), const:i64(0x3)), const:i64(0x63000000))");
}
