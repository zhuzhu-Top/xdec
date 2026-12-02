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
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t44, t45, t52, t53, t58;
  uint64_t t59, t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70;
  uint64_t t71, t73, t74, t78, t80, t82, t83, t84, t85, t86, t87, t88;
  uint64_t t89, t90, t91, t92, t93, t94, t95, t97, t98, t100, t101, t103;
  uint64_t t104, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10;
  uint64_t _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22;
  uint64_t _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34;
  uint32_t t43, t46, t51, t72, t102;
  uint8_t t47, t48, t49, t50, t54, t55, t56, t57, t75, t76, t77, t79;
  uint8_t t81, t96, t99, t105;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0xe0;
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
  t22 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  // b1 @0x10000000
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  t24 = (*(uint64_t*)((uint64_t*)((t23 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = t24;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x63;
  // b3 @0x10000020
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint32_t*)((uint32_t*)((t24 + t25)))) = 0x63;
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = 0x0;
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = 0x1;
  // b6 @0x10000050
  t26 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t26 == 0x0) {
    goto L_0x10000070;
  }
  // b7 @0x10000060
  // b9 @0x10000080
  t27 = (*(uint64_t*)((uint64_t*)((t26 + t25))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = t27;
  // b11 @0x100000a0
  if (t27 == 0x0) {
    // b14 @0x100000d0
    t0 = 0xc0;
    t1 = 0x0; /* t1: never set up on this edge */
    t2 = 0x10;
    goto L_0x10000090;
  }
  // b13 @0x100000c0
  // b16 @0x100000f0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) != 0x0) {
    // b17 @0x10000100
    // b19 @0x10000120
    t43 = (*(uint32_t*)((uint32_t*)((t26 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t43;
    // b20 @0x10000130
    (*(uint32_t*)((uint32_t*)((t23 - 0x14)))) = t43;
    // b21 @0x10000140
    if (t43 != 0x0) {
      // b22 @0x10000150
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = 0x6;
      // b25 @0x10000180
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      if (t44 != 0x0) {
        // b26 @0x10000190
        // b28 @0x100001b0
        t45 = (*(uint64_t*)((uint64_t*)((t44 + t25))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t45;
        // b29 @0x100001c0
        if (t45 != 0x0) {
          // b30 @0x100001d0
          // b32 @0x100001f0
          t46 = (*(uint32_t*)((uint32_t*)((t44 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t46;
          // b33 @0x10000200
          if (t46 != 0x0) {
            // b34 @0x10000210
            // b36 @0x10000230
            // b37 @0x10000240
            if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
              // b38 @0x10000250
              // b40 @0x10000270
              t47 = (*(uint8_t*)((uint8_t*)((t45 + 0x1))));
              // b41 @0x10000280
              t48 = (*(uint8_t*)((uint8_t*)((t45 + t25))));
              // b42 @0x10000290
              t49 = (*(uint8_t*)((uint8_t*)((t45 + 0x3))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t49;
              // b43 @0x100002a0
              t50 = (*(uint8_t*)((uint8_t*)((t45 + 0x2))));
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t50;
              // b44 @0x100002b0
              // b45 @0x100002c0
              // b46 @0x100002d0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50))) << 0x10)) & 0xffffffff;
              // b47 @0x100002e0
              (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48));
              // b48 @0x100002f0
              // b49 @0x10000300
              (*(uint32_t*)((uint32_t*)((t23 - 0x4)))) = (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48))));
              // b50 @0x10000310
              if ((uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t49) << 0x8)) & 0xffffffff) | (uint64_t)(t50))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t47) << 0x8)) & 0xffffffff) | (uint64_t)(t48)))) != 0x0) {
                // b51 @0x10000320
                // b53 @0x10000340
                // b54 @0x10000350
                (*(uint64_t*)((uint64_t*)((t23 - 0x10)))) = t45 + 0x14;
                // b55 @0x10000360
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = t25;
                // b56 @0x10000370
                t51 = (*(uint32_t*)((uint32_t*)((t23 - 0x14))));
                // b57 @0x10000380
                // b58 @0x10000390
                (*(uint64_t*)((uint64_t*)((t23 - 0x20)))) = (int64_t)((int32_t)(t51));
                // b59 @0x100003a0
                (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25;
                // b60 @0x100003b0
                (*(uint32_t*)((uint32_t*)((t23 - 0x24)))) = (uint32_t)(t25);
                // b61 @0x100003c0
                goto L_0x100003d0;
              }
              // b52 @0x10000330
              t0 = 0xa0;
              t1 = 0x0;
              t2 = 0x17fcf0;
              goto L_0x10000090;
            }
            // b39 @0x10000260
            t3 = 0x13;
            t0 = 0xaf;
            t1 = 0x0;
            t2 = 0x1a;
            t4 = 0x19;
            goto L_0x100000b0;
          }
          // b35 @0x10000220
          t0 = 0xb1;
          t1 = 0x0;
          t2 = 0x17fcf0;
          goto L_0x10000090;
        }
        // b31 @0x100001e0
        t0 = 0xb4;
        t1 = 0x0;
        t2 = 0x2;
        goto L_0x10000090;
      }
      // b27 @0x100001a0
      t0 = 0xb7;
      t1 = 0x0;
      t2 = 0x19;
      goto L_0x10000090;
    }
    // b23 @0x10000160
    t0 = 0xba;
    t1 = 0x0;
    t2 = 0x17fcf0;
    goto L_0x10000090;
  }
  // b18 @0x10000110
  t0 = 0xbe;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x1b;
  goto L_0x10000090;
L_0x10000070:
  // b8 @0x10000070
  t0 = 0xc3;
  t1 = 0x0; /* t1: never set up on this edge */
  t2 = 0x18;
L_0x10000090:
  // b10 @0x10000090
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint32_t*)((uint32_t*)((t24 + t25)))) = (uint32_t)(t28);
  t3 = t28;
  t4 = 0x0;
L_0x100000b0:
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017960;
  // b15 @0x100000e0
  _cse9 = __entry_x25 + 0xc8;
  t29 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t29;
  _cse10 = __entry_x25 + 0xd8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t30;
  _cse12 = __entry_x25 + 0xe8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t31;
  _cse14 = __entry_x25 + 0xf8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t40;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t41 = sub_16e25c(__entry_x27, t3, 0x0, t0, t1, t2, 0x0, t4);
  _cse15 = t32 + 0x10;
  t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse15)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse15;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %225 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%223)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100003d0:
    // b62 @0x100003d0
    t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)((uint32_t)(t52)));
    // b63 @0x100003e0
    t53 = (*(uint64_t*)((uint64_t*)((t23 - 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t53;
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53 + (int64_t)((int32_t)((uint32_t)(t52)));
    // b65 @0x10000400
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) == 0x0) {
      // b66 @0x10000410
      // b68 @0x10000430
      _cse16 = t53 + (int64_t)((int32_t)((uint32_t)(t52)));
      t54 = (*(uint8_t*)((uint8_t*)((_cse16 + 0x15))));
      t55 = (*(uint8_t*)((uint8_t*)((_cse16 + 0x14))));
      t56 = (*(uint8_t*)((uint8_t*)((_cse16 + 0x17))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t56;
      // b70 @0x10000450
      t57 = (*(uint8_t*)((uint8_t*)(((t53 + (int64_t)((int32_t)((uint32_t)(t52)))) + 0x16))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t57;
      // b72 @0x10000470
      // b74 @0x10000490
      // b76 @0x100004b0
      // b78 @0x100004d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t57))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff) | (uint64_t)(t55));
      // b80 @0x100004f0
      t72 = (*(uint32_t*)((uint32_t*)((t23 - 0x14))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t72;
      // b82 @0x10000510
      if (t72 != (uint32_t)((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t57))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff) | (uint64_t)(t55))))) {
        // b84 @0x10000530
        // b88 @0x10000570
        _cse17 = t53 + (int64_t)((int32_t)((uint32_t)(t52)));
        t75 = (*(uint8_t*)((uint8_t*)((_cse17 + 0x19))));
        t76 = (*(uint8_t*)((uint8_t*)((_cse17 + 0x18))));
        t77 = (*(uint8_t*)((uint8_t*)((_cse17 + 0x1b))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = t77;
        // b91 @0x100005a0
        t81 = (*(uint8_t*)((uint8_t*)(((t53 + (int64_t)((int32_t)((uint32_t)(t52)))) + 0x1a))));
        // b94 @0x100005d0
        // b96 @0x100005f0
        // b98 @0x10000610
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = (uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t77) << 0x8)) & 0xffffffff) | (uint64_t)(t81))) << 0x10)) & 0xffffffff;
        // b101 @0x10000640
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t77) << 0x8)) & 0xffffffff) | (uint64_t)(t81))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t75) << 0x8)) & 0xffffffff) | (uint64_t)(t76));
        // b104 @0x10000670
        // b107 @0x100006a0
        // b110 @0x100006d0
        // b112 @0x100006f0
        _cse18 = __entry_x25 + 0xb0;
        t101 = (*(uint64_t*)((uint64_t*)(_cse18)));
        (*(uint64_t*)((uint64_t*)(_cse18))) = t101 + 0x1;
        // b114 @0x10000710
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t56) << 0x8)) & 0xffffffff) | (uint64_t)(t57))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t54) << 0x8)) & 0xffffffff) | (uint64_t)(t55))) + (((uint64_t)(((uint32_t)((((uint64_t)(((uint32_t)(t77) << 0x8)) & 0xffffffff) | (uint64_t)(t81))) << 0x10)) & 0xffffffff) | (((uint64_t)(((uint32_t)(t75) << 0x8)) & 0xffffffff) | (uint64_t)(t76)))) + 0x1c) + t52;
        // b117 @0x10000740
        t102 = (*(uint32_t*)((uint32_t*)((t23 - 0x4))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t102;
        // b119 @0x10000760
        if (t102 <= (uint32_t)((t101 + 0x1))) {
          // b122 @0x10000790
          // b125 @0x100007c0
          t0 = 0x1791d8;
          t1 = 0x18ac04;
          t2 = 0x17da3c;
          goto L_0x10000090;
        } else {
          // b123 @0x100007a0
          continue;
        }
      }
      // b85 @0x10000540
      goto L_0x10000440;
    } else {
      goto L_0x10000420;
    }
  }
L_0x10000420:
  // b67 @0x10000420
L_0x10000440:
  // b69 @0x10000440
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (t53 + (int64_t)((int32_t)((uint32_t)(t52)))) + 0x1c;
  // b71 @0x10000460
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25 | t27;
  // b73 @0x10000480
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t25 | ((t53 + (int64_t)((int32_t)((uint32_t)(t52)))) + 0x1c);
  // b75 @0x100004a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t23 - 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62017030;
  // b77 @0x100004c0
  t58 = sub_16e220(__entry_x27, t23, 0xa, 0x1e, 0x1c, 0xffffffffffffffe0, (t53 + (int64_t)((int32_t)((uint32_t)(t52)))) + 0x1c, 0x221);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62017030;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c530;
  // b79 @0x100004e0
  _cse19 = __entry_x25 + 0x70;
  t59 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t59 - 0x80;
  t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t59))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x18)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x28)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t59 + 0x38)))) = t63;
  _cse20 = __entry_x25 + 0xc8;
  t64 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x48)))) = t64;
  _cse22 = __entry_x25 + 0xd8;
  t65 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x58)))) = t65;
  _cse24 = __entry_x25 + 0xe8;
  t66 = (*(uint64_t*)((uint64_t*)(_cse24)));
  _cse25 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x68)))) = t66;
  _cse26 = __entry_x25 + 0xf8;
  t67 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t59 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
  (*(uint64_t*)((uint64_t*)((t59 + 0x78)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t70;
  (*(uint64_t*)((uint64_t*)(_cse27))) = t59;
  (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62017030;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t71 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b81 @0x10000500
  t73 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t73;
  // b83 @0x10000520
  t74 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  if (t74 != 0x0) {
    // b86 @0x10000550
    // b89 @0x10000580
    t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
    t79 = (*(uint8_t*)((uint8_t*)((t78 + t73))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t79;
    // b92 @0x100005b0
    // b95 @0x100005e0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t73;
    // b97 @0x10000600
    if (t79 != 0x0) {
      // b99 @0x10000620
      // b102 @0x10000650
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t74 - 0x1;
      // b105 @0x10000680
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t78 + 0x1;
      goto L_0x100006b0;
    }
    // b100 @0x10000630
L_0x10000660:
    // b103 @0x10000660
    t96 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t73))));
    // b106 @0x10000690
    t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97 & 0xff;
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t97 & 0xff) - (uint64_t)(t96);
    t5 = t97;
    t6 = (t97 & 0xff) - (uint64_t)(t96);
    t7 = 0xff;
    t8 = 0x18;
    t9 = 0x179d00;
    goto L_0x10000590;
  }
  // b87 @0x10000560
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x1e;
  t7 = t73;
  t8 = 0x1a;
  t9 = 0x179b24;
L_0x10000590:
  // b90 @0x10000590
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c740;
  // b93 @0x100005c0
  _cse28 = __entry_x25 + 0xf0;
  t82 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t83 = (*(uint64_t*)((uint64_t*)(_cse29)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t73 | t80;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t83;
  _cse30 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t80;
  _cse31 = __entry_x25 + 0xe8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t84;
  _cse33 = __entry_x25 + 0xf8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t85;
  t86 = (*(uint64_t*)((uint64_t*)((t82 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t82)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t86;
  t87 = (*(uint64_t*)((uint64_t*)((t82 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t82 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t82 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t82 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t82 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t82 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t82 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t82 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t82 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t82 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t82 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t93;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t82;
  t94 = sub_16e25c(__entry_x27, t5, 0x0, t6, t7, t8, t80, t9);
  _cse34 = t85 + 0x10;
  t95 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %877 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%875)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100006b0:
    // b108 @0x100006b0
    t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    t99 = (*(uint8_t*)((uint8_t*)((t98 + t73))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t99;
    // b111 @0x100006e0
    t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t100 & 0xff;
    // b113 @0x10000700
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t73 | t100;
    if ((uint32_t)((t100 & 0xff)) == (uint32_t)(t99)) {
      // b115 @0x10000720
      // b118 @0x10000750
      t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (t103 != 0x0) {
        // b120 @0x10000770
        // b124 @0x100007b0
        // b126 @0x100007d0
        if (t99 != 0x0) {
          // b127 @0x100007e0
          // b129 @0x10000800
          t104 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
          t105 = (*(uint8_t*)((uint8_t*)((t104 + t73))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t105;
          // b130 @0x10000810
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t98 + 0x1;
          // b131 @0x10000820
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t103 - 0x1;
          // b132 @0x10000830
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t104 + 0x1;
          // b133 @0x10000840
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t73;
          if (t105 == 0x0) {
            // b134 @0x10000850
            goto L_0x10000660;
          } else {
            // b135 @0x10000860
            continue;
          }
        }
        // b128 @0x100007f0
        goto L_0x10000660;
      } else {
        // b121 @0x10000780
        goto L_0x10000660;
      }
    } else {
      // b116 @0x10000730
      goto L_0x10000660;
    }
  }
}
