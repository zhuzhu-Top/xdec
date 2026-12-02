#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t18, t19, t20, t21, t23, t24, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t38, t39;
  uint64_t t42, t43, t47, t49, t50, t51, t52, t53, t54, t55, t56, t57;
  uint64_t t58, t59, t60, t61, t62, t63, t64, t66, t68, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t89, t94, t95, t96, t98, t99, t100, _cse0, _cse1, _cse2;
  uint64_t _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse11, _cse10, _cse12, _cse13, _cse14;
  uint64_t _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26;
  uint64_t _cse27, _cse28, _cse30, _cse29, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint16_t t17, t22, t36, t37, t40, t41, t46, t48, t65, t67, t69, t70;
  uint16_t t97;
  uint32_t t44, t45, t88, t90, t91, t92, t93;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t3 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t3 - 0xb0;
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
  t15 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t17 = (*(uint16_t*)((uint16_t*)((t16 + 0x18))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  // b3 @0x10000020
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if ((uint32_t)(t17) == (uint32_t)(t18)) {
    goto L_0x10000040;
  }
  // b4 @0x10000030
  // b6 @0x10000050
  t19 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t20 = (*(uint64_t*)((uint64_t*)((t16 + t19))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t20;
  // b8 @0x10000070
  t22 = (*(uint16_t*)((uint16_t*)((t20 + 0x24))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t19;
  // b11 @0x100000a0
  if ((uint32_t)(t18) > (uint32_t)(t22)) {
    // b13 @0x100000c0
    t0 = 0x0;
    goto L_0x10000060;
  }
  // b12 @0x100000b0
  // b14 @0x100000d0
  t36 = (*(uint16_t*)((uint16_t*)((t16 + 0x10))));
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t19 | (uint64_t)(t36);
  goto L_0x100000f0;
L_0x10000040:
  // b5 @0x10000040
  t0 = 0x1;
L_0x10000060:
  // b7 @0x10000060
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014840;
  // b9 @0x10000080
  _cse9 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse9)));
  _cse11 = (uint32_t)(t21);
  _cse10 = _cse11 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t18;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t21;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t17;
  _cse12 = __entry_x25 + 0xe8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t24;
  _cse14 = __entry_x25 + 0xf8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t25;
  t26 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t26;
  t27 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t33;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t34 = sub_16e25c(__entry_x27, _cse10, 0x249, 0x1a, 0x0, t0, 0x187594, t18);
  _cse15 = t25 + 0x10;
  t35 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %203 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%201)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000f0:
  // b16 @0x100000f0
  if ((uint32_t)(t18) < (uint32_t)(t17)) {
    // b17 @0x10000100
    // b19 @0x10000120
    t37 = (*(uint16_t*)((uint16_t*)((t20 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t37;
    // b21 @0x10000140
    (*(uint16_t*)((uint16_t*)((t16 + 0x10)))) = t37;
  } else {
    // b18 @0x10000110
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0xffff;
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  // b23 @0x10000160
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x3000;
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t19;
  // b25 @0x10000180
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (uint64_t)(t36) & 0xffff;
  // b26 @0x10000190
  while (true) {
    // b27 @0x100001a0
    t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    // b28 @0x100001b0
    (*(uint16_t*)((uint16_t*)((t16 + 0x10)))) = (uint16_t)((t38 + 0x1));
    // b29 @0x100001c0
    t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    t40 = (*(uint16_t*)((uint16_t*)((t39 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t40;
    // b30 @0x100001d0
    // b31 @0x100001e0
    if ((uint32_t)(t40) <= (uint32_t)(((t38 + 0x1) & 0xffff))) {
      // b32 @0x100001f0
      // b34 @0x10000210
      (*(uint64_t*)((uint64_t*)((t16 + 0x10)))) = t19;
      // b36 @0x10000230
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t39 + t19))));
      // b38 @0x10000250
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t19;
      // b40 @0x10000270
    } else {
      // b33 @0x10000200
      // b35 @0x10000220
      t41 = (*(uint16_t*)((uint16_t*)((t16 + 0x12))));
      // b37 @0x10000240
      t42 = (*(uint64_t*)((uint64_t*)((t39 + t19))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t42;
      // b39 @0x10000260
      // b41 @0x10000280
      // b43 @0x100002a0
      t44 = (*(uint32_t*)((uint32_t*)((t42 + (((uint64_t)(t41) & 0xffff) << 0x2)))));
      // b45 @0x100002c0
      // b47 @0x100002e0
      // b49 @0x10000300
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(t41) + ((uint64_t)((0x1 << ((uint32_t)(((uint64_t)(t44) & 0x3)) & 0x1f))) & 0xffffffff);
      // b51 @0x10000320
      (*(uint16_t*)((uint16_t*)((t16 + 0x12)))) = (uint16_t)(((uint64_t)(t41) + ((uint64_t)((0x1 << ((uint32_t)(((uint64_t)(t44) & 0x3)) & 0x1f))) & 0xffffffff)));
      // b53 @0x10000340
      t46 = (*(uint16_t*)((uint16_t*)((t16 + 0x14))));
      // b56 @0x10000370
      // b59 @0x100003a0
      // b62 @0x100003d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = t19;
      // b66 @0x10000410
      if ((uint32_t)(((uint64_t)(t44) & 0x3000)) == 0x0) {
        // b71 @0x10000460
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = 0x1;
      }
      // b70 @0x10000450
      // b73 @0x10000480
      t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      // b75 @0x100004a0
      (*(uint16_t*)((uint16_t*)((t16 + 0x14)))) = (uint16_t)(((uint64_t)(t46) + t68));
      // b77 @0x100004c0
      t69 = (*(uint16_t*)((uint16_t*)((t16 + 0x16))));
      // b80 @0x100004f0
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = ((uint64_t)((t44 >> 0x8)) & 0xe) | 0x1;
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t19;
      // b88 @0x10000570
      if ((uint32_t)((((uint64_t)((t44 >> 0x8)) & 0xe) | 0x1)) == 0x9) {
        // b91 @0x100005a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = 0x1;
      }
      // b90 @0x10000590
      // b93 @0x100005c0
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(t69) + t89;
      // b95 @0x100005e0
      (*(uint16_t*)((uint16_t*)((t16 + 0x16)))) = (uint16_t)(((uint64_t)(t69) + t89));
      // b97 @0x10000600
    }
    // b42 @0x10000290
    t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18))));
    // b44 @0x100002b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (t43 & 0xffff) << 0x2;
    // b46 @0x100002d0
    t45 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) + ((t43 & 0xffff) << 0x2)))));
    // b48 @0x100002f0
    // b50 @0x10000310
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (((uint64_t)((t45 >> 0x2)) & 0xffffffff) ^ t18) & 0x3f;
    // b52 @0x10000330
    if ((uint32_t)(((((uint64_t)((t45 >> 0x2)) & 0xffffffff) ^ t18) & 0x3f)) == 0x0) {
      // b54 @0x10000350
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620144f0;
      // b57 @0x10000380
      _cse16 = t19 | t16;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse16;
      t47 = sub_16e220(__entry_x27, 0x0, _cse16, t19, _cse16, (((uint64_t)((t45 >> 0x2)) & 0xffffffff) ^ t18) & 0x3f, 0x17ca50, 0x18);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620144f0;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
      goto L_0x100003b0;
    } else {
      // b55 @0x10000360
      // b58 @0x10000390
      t48 = (*(uint16_t*)((uint16_t*)((t16 + 0x10))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t48;
      // b61 @0x100003c0
      if ((uint32_t)(t48) != (uint32_t)(((uint64_t)(t36) & 0xffff))) {
        // b64 @0x100003f0
        // b68 @0x10000430
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint64_t*)((uint64_t*)((t16 + t19))));
        continue;
      } else {
        // b65 @0x10000400
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62014800;
        // b69 @0x10000440
        _cse17 = t19 | t16;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse17;
        t66 = sub_16e220(__entry_x27, 0x0, _cse17, t19, _cse17, t16, 0x3, 0x18);
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62014800;
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013500;
L_0x100003b0:
        // b60 @0x100003b0
        _cse18 = __entry_x25 + 0x70;
        t49 = (*(uint64_t*)((uint64_t*)(_cse18)));
        (*(uint64_t*)((uint64_t*)(_cse18))) = t49 - 0x80;
        t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
        (*(uint64_t*)((uint64_t*)(t49))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x8)))) = t50;
        t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x18)))) = t51;
        t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x28)))) = t52;
        t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
        (*(uint64_t*)((uint64_t*)((t49 + 0x38)))) = t53;
        _cse19 = __entry_x25 + 0xc8;
        t54 = (*(uint64_t*)((uint64_t*)(_cse19)));
        _cse20 = __entry_x25 + 0xc0;
        (*(uint64_t*)((uint64_t*)((t49 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
        (*(uint64_t*)((uint64_t*)((t49 + 0x48)))) = t54;
        _cse21 = __entry_x25 + 0xd8;
        t55 = (*(uint64_t*)((uint64_t*)(_cse21)));
        _cse22 = __entry_x25 + 0xd0;
        (*(uint64_t*)((uint64_t*)((t49 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
        (*(uint64_t*)((uint64_t*)((t49 + 0x58)))) = t55;
        _cse23 = __entry_x25 + 0xe8;
        t56 = (*(uint64_t*)((uint64_t*)(_cse23)));
        _cse24 = __entry_x25 + 0xe0;
        (*(uint64_t*)((uint64_t*)((t49 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
        (*(uint64_t*)((uint64_t*)((t49 + 0x68)))) = t56;
        _cse25 = __entry_x25 + 0xf8;
        t57 = (*(uint64_t*)((uint64_t*)(_cse25)));
        _cse26 = __entry_x25 + 0xf0;
        (*(uint64_t*)((uint64_t*)((t49 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
        (*(uint64_t*)((uint64_t*)((t49 + 0x78)))) = t57;
        t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
        (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
        (*(uint64_t*)((uint64_t*)(_cse19))) = t58;
        t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
        (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
        (*(uint64_t*)((uint64_t*)(_cse21))) = t59;
        t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
        (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
        (*(uint64_t*)((uint64_t*)(_cse23))) = t60;
        (*(uint64_t*)((uint64_t*)(_cse26))) = t49;
        (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
        /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
        t61 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80, /*undef*/0x0, /*undef*/0x0, 0x186768);
        // b63 @0x100003e0
        t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
        t63 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
        t64 = (*(uint64_t*)((uint64_t*)((t62 + t63))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t64;
        // b67 @0x10000420
        t65 = (*(uint16_t*)((uint16_t*)((t62 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65;
        // b72 @0x10000470
        t67 = (*(uint16_t*)((uint16_t*)((t64 + 0x20))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t67;
        // b74 @0x10000490
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t63;
        // b76 @0x100004b0
        if ((uint32_t)(t65) < (uint32_t)(t67)) {
          // b78 @0x100004d0
          // b81 @0x10000500
          t70 = (*(uint16_t*)((uint16_t*)((t62 + 0x12))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t70;
          // b84 @0x10000530
          t72 = (*(uint64_t*)((uint64_t*)((t64 + t63))));
          // b87 @0x10000560
          t88 = (*(uint32_t*)((uint32_t*)((t72 + (((uint64_t)(t70) & 0xffffffff) << 0x2)))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t88;
          // b89 @0x10000580
          // b92 @0x100005b0
          // b94 @0x100005d0
          (*(uint8_t*)((uint8_t*)((t62 + 0x1e)))) = (uint8_t)(((uint64_t)((t88 >> 0x8)) & 0xffffffff));
          goto L_0x100005f0;
        } else {
          // b79 @0x100004e0
          t1 = 0x0;
          t2 = 0x17b6c0;
          goto L_0x10000510;
        }
      }
    }
  }
L_0x100005f0:
  // b96 @0x100005f0
  if ((uint32_t)(((uint64_t)(t88) & 0x3)) != 0x2) {
    // b98 @0x10000610
    // b100 @0x10000630
    if ((uint32_t)(((uint64_t)(t88) & 0x3)) != 0x1) {
      // b102 @0x10000650
      // b105 @0x10000680
      if ((uint32_t)(((uint64_t)(t88) & 0x3)) == 0x0) {
        // b108 @0x100006b0
        // b112 @0x100006f0
        // b116 @0x10000730
        (*(uint16_t*)((uint16_t*)((t62 + 0x1c)))) = 0x1;
        // b120 @0x10000770
        // b124 @0x100007b0
        // b128 @0x100007f0
        (*(uint16_t*)((uint16_t*)((t62 + 0x18)))) = (uint16_t)(((uint64_t)((t88 >> 0x2)) & 0x3f));
        // b132 @0x10000830
        // b136 @0x10000870
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t88 >> 0x18)) & 0xf;
        // b140 @0x100008b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t88 >> 0x10)) & 0xff;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t88 >> 0x1c)) & 0xffffffff;
        // b144 @0x100008f0
      } else {
        // b109 @0x100006c0
        // b113 @0x10000700
        // b117 @0x10000740
        t92 = (*(uint32_t*)((uint32_t*)((t72 + (((uint64_t)((uint32_t)(((uint64_t)(t70) + 0x1))) & 0xffffffff) << 0x2)))));
        // b121 @0x10000780
        // b125 @0x100007c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t72 + (((uint64_t)((uint32_t)(((uint64_t)(t70) + 0x2))) & 0xffffffff) << 0x2)))));
        // b129 @0x10000800
        // b133 @0x10000840
        // b137 @0x10000880
        t93 = (*(uint32_t*)((uint32_t*)((t72 + (((uint64_t)((uint32_t)(((uint64_t)(t70) + 0x4))) & 0xffffffff) << 0x2)))));
        // b141 @0x100008c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t72 + (((uint64_t)((uint32_t)(((uint64_t)(t70) + 0x3))) & 0xffffffff) << 0x2)))));
        // b145 @0x10000900
        (*(uint16_t*)((uint16_t*)((t62 + 0x1c)))) = (uint16_t)(t93);
        // b149 @0x10000940
        // b153 @0x10000980
        // b157 @0x100009c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
        // b161 @0x10000a00
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t92 >> 0x2)) & 0xffc0;
        // b165 @0x10000a40
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t92 >> 0x2)) & 0xffc0) | ((uint64_t)((t88 >> 0x2)) & 0x3f);
        // b169 @0x10000a80
        (*(uint16_t*)((uint16_t*)((t62 + 0x18)))) = (uint16_t)((((uint64_t)((t92 >> 0x2)) & 0xffc0) | ((uint64_t)((t88 >> 0x2)) & 0x3f)));
        // b172 @0x10000ab0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)(t92) & 0xff;
      }
    } else {
      // b103 @0x10000660
      // b106 @0x10000690
      // b110 @0x100006d0
      t91 = (*(uint32_t*)((uint32_t*)((((((uint64_t)(t70) & 0xffffffff) << 0x2) + t72) + 0x4))));
      // b114 @0x10000710
      // b118 @0x10000750
      // b122 @0x10000790
      (*(uint16_t*)((uint16_t*)((t62 + 0x1c)))) = (uint16_t)(((uint64_t)((t88 >> 0x10)) & 0xfff));
      // b126 @0x100007d0
      // b130 @0x10000810
      // b134 @0x10000850
      // b138 @0x10000890
      // b142 @0x100008d0
      (*(uint16_t*)((uint16_t*)((t62 + 0x18)))) = (uint16_t)((((uint64_t)((t91 >> 0x16)) & 0x3c0) | ((uint64_t)((t88 >> 0x2)) & 0x3f)));
      // b146 @0x10000910
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (uint64_t)((t88 >> 0x1c)) & 0xffffffff;
      // b150 @0x10000950
      // b154 @0x10000990
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t91) & 0xffff;
      // b158 @0x100009d0
      // b162 @0x10000a10
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (uint64_t)((t91 >> 0x10)) & 0xfff;
      // b166 @0x10000a50
    }
  } else {
    // b99 @0x10000620
    // b101 @0x10000640
    // b104 @0x10000670
    t90 = (*(uint32_t*)((uint32_t*)((t72 + (((uint64_t)((uint32_t)(((uint64_t)(t70) + 0x1))) & 0xffffffff) << 0x2)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t90;
    // b107 @0x100006a0
    // b111 @0x100006e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (*(uint32_t*)((uint32_t*)((t72 + (((uint64_t)((uint32_t)(((uint64_t)(t70) + 0x2))) & 0xffffffff) << 0x2)))));
    // b115 @0x10000720
    // b119 @0x10000760
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (*(uint32_t*)((uint32_t*)((t72 + (((uint64_t)((uint32_t)(((uint64_t)(t70) + 0x3))) & 0xffffffff) << 0x2)))));
    // b123 @0x100007a0
    // b127 @0x100007e0
    (*(uint16_t*)((uint16_t*)((t62 + 0x1c)))) = (uint16_t)(((uint64_t)((t88 >> 0x10)) & 0xffffffff));
    // b131 @0x10000820
    // b135 @0x10000860
    // b139 @0x100008a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0xffc0;
    // b143 @0x100008e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)((t90 >> 0x2)) & 0xffc0;
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)((t90 >> 0x2)) & 0xffc0) | ((uint64_t)((t88 >> 0x2)) & 0x3f);
    // b151 @0x10000960
    (*(uint16_t*)((uint16_t*)((t62 + 0x18)))) = (uint16_t)((((uint64_t)((t90 >> 0x2)) & 0xffc0) | ((uint64_t)((t88 >> 0x2)) & 0x3f)));
    // b155 @0x100009a0
  }
  // b148 @0x10000930
  (*(uint16_t*)((uint16_t*)((t62 + 0x1a)))) = (uint16_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))));
  // b152 @0x10000970
  t94 = (*(uint64_t*)((uint64_t*)((t62 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t94;
  // b156 @0x100009b0
  if (t94 == 0x0) {
    // b159 @0x100009e0
    // b163 @0x10000a20
    (*(uint64_t*)((uint64_t*)((t62 + 0x20)))) = t63;
    (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = t63;
    // b167 @0x10000a60
    goto L_0x10000a90;
  }
  // b160 @0x100009f0
  // b164 @0x10000a30
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t95 & 0xff;
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b168 @0x10000a70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t94 + ((uint64_t)((uint32_t)(t96)) & 0xffffffff);
  // b171 @0x10000aa0
  (*(uint64_t*)((uint64_t*)((t62 + 0x20)))) = t94 + ((uint64_t)((uint32_t)(t96)) & 0xffffffff);
  // b174 @0x10000ad0
  if ((uint32_t)((t95 & 0xff)) != 0x0) {
    // b177 @0x10000b00
    // b181 @0x10000b40
    // b185 @0x10000b80
    // b188 @0x10000bb0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t63;
    // b191 @0x10000be0
    // b194 @0x10000c10
    // b198 @0x10000c50
    (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = (t94 + ((uint64_t)((uint32_t)(t96)) & 0xffffffff)) + (int64_t)((int32_t)((uint32_t)((t63 - (int64_t)((int32_t)(((int32_t)((uint32_t)(((uint64_t)(((uint32_t)(t95) << 0x18)) & 0xffffffff))) >> 0x18)))))));
    // b201 @0x10000c80
    goto L_0x10000ca0;
  }
  // b178 @0x10000b10
  // b182 @0x10000b50
  // b186 @0x10000b90
  // b189 @0x10000bc0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x2000;
  // b192 @0x10000bf0
  if ((uint32_t)(((uint64_t)(t88) & 0x3000)) == 0x2000) {
    // b195 @0x10000c20
    // b199 @0x10000c60
    // b202 @0x10000c90
    // b204 @0x10000cb0
    if ((uint32_t)((((uint64_t)((t88 >> 0x8)) & 0x40) | 0x80)) == 0x80) {
      // b207 @0x10000ce0
      // b211 @0x10000d20
      // b214 @0x10000d50
      (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = t62 + 0x1c;
      // b216 @0x10000d70
      goto L_0x10000ca0;
    }
    // b206 @0x10000cd0
    // b210 @0x10000d10
    goto L_0x10000c70;
  }
  // b196 @0x10000c30
L_0x10000c70:
  // b200 @0x10000c70
  (*(uint64_t*)((uint64_t*)((t62 + 0x30)))) = t63;
L_0x10000ca0:
  // b203 @0x10000ca0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (uint64_t)((t88 >> 0x8)) & 0xc0;
  // b205 @0x10000cc0
  if ((uint32_t)(((uint64_t)((t88 >> 0x8)) & 0xc0)) == 0x80) {
    // b208 @0x10000cf0
    // b212 @0x10000d30
    t100 = (*(uint64_t*)((uint64_t*)(((t94 + ((uint64_t)((uint32_t)(t96)) & 0xffffffff)) + t63))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t100;
    // b215 @0x10000d60
    (*(uint64_t*)((uint64_t*)((t62 + 0x28)))) = t100;
    // b217 @0x10000d80
  } else {
    // b209 @0x10000d00
    // b213 @0x10000d40
    (*(uint64_t*)((uint64_t*)((t62 + 0x28)))) = t94 + ((uint64_t)((uint32_t)(t96)) & 0xffffffff);
  }
L_0x10000a90:
  // b170 @0x10000a90
  // b173 @0x10000ac0
  if ((uint32_t)(((uint64_t)((t88 >> 0x8)) & 0xe)) == 0x8) {
    // b175 @0x10000ae0
    // b179 @0x10000b20
    t97 = (*(uint16_t*)((uint16_t*)((t62 + 0x16))));
    // b183 @0x10000b60
    t98 = (*(uint64_t*)((uint64_t*)((t64 + 0x8))));
    // b187 @0x10000ba0
    // b190 @0x10000bd0
    t99 = (*(uint64_t*)((uint64_t*)((t98 + ((uint64_t)(t97) << 0x3)))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t99;
    // b193 @0x10000c00
    (*(uint64_t*)((uint64_t*)((t62 + 0x38)))) = t99;
    // b197 @0x10000c40
  } else {
    // b176 @0x10000af0
    // b180 @0x10000b30
    (*(uint64_t*)((uint64_t*)((t62 + 0x38)))) = t63;
  }
  // b184 @0x10000b70
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x1;
  t1 = 0x1;
  t2 = 0x18;
L_0x10000510:
  // b82 @0x10000510
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62013e60;
  // b85 @0x10000540
  _cse27 = __entry_x25 + 0xf0;
  t73 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xc8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse30 = (uint32_t)(t71);
  _cse29 = _cse30 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse29;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t74;
  _cse31 = __entry_x25 + 0xd8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse31)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t71;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t75;
  _cse32 = __entry_x25 + 0xe8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse32)));
  _cse33 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t76;
  _cse34 = __entry_x25 + 0xf8;
  t77 = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = t84;
  t85 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = t85;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
  t86 = sub_16e25c(__entry_x27, _cse29, 0x249, 0x1a, 0x0, t1, 0x187594, t2);
  _cse35 = t77 + 0x10;
  t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse35)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse35;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %857 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%855)), const:i64(0x3)), const:i64(0x63000000))");
}
