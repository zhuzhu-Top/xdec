#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t25;
  uint64_t t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36, t37;
  uint64_t t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84, t85;
  uint64_t t86, t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97;
  uint64_t t98, t99, t100, t101, t102, t103, t104, t105, t106, t107, t108, _cse0;
  uint64_t _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11, _cse12;
  uint64_t _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse31, _cse30, _cse32, _cse33, _cse34, _cse35, _cse36;
  uint64_t _cse37, _cse39, _cse38, _cse40, _cse41, _cse42, _cse43;
  uint8_t t23;
  uint16_t t24;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xb0;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t9))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x8)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x18)))) = t11;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x28)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t9 + 0x38)))) = t13;
  _cse1 = __entry_x25 + 0xc8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x48)))) = t14;
  _cse3 = __entry_x25 + 0xd8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x58)))) = t15;
  _cse5 = __entry_x25 + 0xe8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x68)))) = t16;
  _cse7 = __entry_x25 + 0xf8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t9 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t9 + 0x78)))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t18;
  t19 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t20;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t9;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t23 = (*(uint8_t*)((uint8_t*)((t22 + 0x1e))));
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t23) & 0xf;
  // b3 @0x10000020
  if ((int32_t)((uint32_t)(((uint64_t)(t23) & 0xf))) <= 0x4) {
    // b4 @0x10000030
    // b6 @0x10000050
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x0;
    // b8 @0x10000070
    if (0x4 > (uint32_t)(((uint64_t)(t23) & 0xf))) {
      // b11 @0x100000a0
      goto L_0x100000e0;
    }
    // b10 @0x10000090
    // b14 @0x100000d0
    if ((uint32_t)(((uint64_t)(t23) & 0xf)) == 0x4) {
      // b19 @0x10000120
      // b24 @0x10000170
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x5;
      goto L_0x100000e0;
    }
    // b18 @0x10000110
    // b23 @0x10000160
    t0 = 0x4;
    t1 = 0x15;
    goto L_0x100001b0;
  }
  // b5 @0x10000040
  // b7 @0x10000060
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((uint64_t)(t23) & 0xf) - 0x6;
  // b9 @0x10000080
  if (0x4 <= (uint32_t)((((uint64_t)(t23) & 0xf) - 0x6))) {
    // b12 @0x100000b0
    // b16 @0x100000f0
    if ((uint32_t)(((uint64_t)(t23) & 0xf)) == 0x5) {
      // b22 @0x10000150
      // b27 @0x100001a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
      goto L_0x100000e0;
    }
    // b21 @0x10000140
    // b26 @0x10000190
    if ((uint32_t)(((uint64_t)(t23) & 0xf)) != 0xb) {
      // b30 @0x100001d0
      // b34 @0x10000210
      t0 = 0xb;
      t1 = 0xb;
L_0x100001b0:
      // b28 @0x100001b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020040;
      // b32 @0x100001f0
      t42 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3a0, 0x18, t0, 0x20, t1, 0x17e224);
      // b35 @0x10000220
      goto L_0x10000250;
    }
    // b31 @0x100001e0
    goto L_0x10000100;
  }
  // b13 @0x100000c0
L_0x10000100:
  // b17 @0x10000100
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x2;
L_0x100000e0:
  // b15 @0x100000e0
  t24 = (*(uint16_t*)((uint16_t*)((t22 + 0x18))));
  // b20 @0x10000130
  _cse9 = (uint64_t)(t24) << 0x3;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = _cse9;
  t25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse9 | t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ffd0;
  // b25 @0x10000180
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  _cse10 = t26 | t27;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse10;
  t28 = sub_16e220(__entry_x27, 0x0, _cse10, t26, _cse10, t25, 0x19, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ffd0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f650;
  // b29 @0x100001c0
  _cse11 = __entry_x25 + 0x70;
  t29 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t29 - 0xc0;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t29))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x18)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x28)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t29 + 0x38)))) = t33;
  _cse12 = __entry_x25 + 0xc8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x48)))) = t34;
  _cse14 = __entry_x25 + 0xd8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x58)))) = t35;
  _cse16 = __entry_x25 + 0xe8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x68)))) = t36;
  _cse18 = __entry_x25 + 0xf8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t29 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t29 + 0x78)))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t29;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x6201ffd0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t41 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b33 @0x10000200
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t43 > 0x7f) {
    // b37 @0x10000240
    // b40 @0x10000270
    // b44 @0x100002b0
    t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t46 | t43;
    // b47 @0x100002e0
    _cse20 = (uint64_t)(((uint32_t)(t43) >> 0x7)) & 0xffffffff;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse20;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse20 | (t43 >> 0x20);
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
    // b55 @0x10000360
    t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
    // b60 @0x100003b0
    if ((uint32_t)((((uint64_t)(((uint32_t)(t43) >> 0x7)) & 0xffffffff) | (t43 >> 0x20))) == 0x0) {
      // b65 @0x10000400
L_0x10000460:
      // b71 @0x10000460
      _cse21 = __entry_x25 + 0xe8;
      t67 = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)(_cse21))) = t67 & 0x7f;
      // b76 @0x100004b0
      if ((uint32_t)((t43 >> 0x20)) != 0x0) {
        // b81 @0x10000500
        // b87 @0x10000560
        // b92 @0x100005b0
        // b98 @0x10000610
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t43 >> 0x23;
        // b101 @0x10000640
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (t67 & 0x7f) | ((uint64_t)(((uint32_t)((t43 >> 0x20)) << 0x4)) & 0x70);
        // b105 @0x10000680
        if ((uint32_t)((t43 >> 0x23)) != 0x0) {
          // b109 @0x100006c0
          // b113 @0x10000700
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          goto L_0x10000740;
        }
        // b110 @0x100006d0
        goto L_0x10000570;
      }
      // b82 @0x10000510
L_0x10000570:
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46;
      // b93 @0x100005c0
      t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t89 + 0x1;
      // b99 @0x10000620
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t46;
      goto L_0x10000650;
    }
    // b64 @0x100003f0
    // b70 @0x10000450
    goto L_0x100004a0;
  }
  // b36 @0x10000230
  // b39 @0x10000260
  (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb)))) = (uint8_t)(t43);
  // b43 @0x100002a0
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t45 = (*(uint64_t*)((uint64_t*)((t44 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t45;
  // b46 @0x100002d0
  if (t45 == 0x0) {
    // b50 @0x10000310
    // b54 @0x10000350
    t50 = (*(uint64_t*)((uint64_t*)((t44 + 0x18))));
    // b59 @0x100003a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50 + 0x1;
    // b63 @0x100003e0
L_0x10000440:
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
    t4 = 0x1;
    t5 = 0x18eaa8;
    goto L_0x10000490;
  }
  // b49 @0x10000300
  // b53 @0x10000340
  t49 = (*(uint64_t*)((uint64_t*)((t44 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
  if (t49 != 0xffffffffffffffff) {
    // b57 @0x10000380
    // b61 @0x100003c0
    t65 = (*(uint64_t*)((uint64_t*)((t44 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t65;
    if (t65 > t49) {
      // b67 @0x10000420
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fbe0;
      // b72 @0x10000470
      t68 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, t44 | 0x10, 0x18, 0x19, 0x18, 0x1f1);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t68;
      // b77 @0x100004c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xb;
      // b83 @0x10000520
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
      t86 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t86 | t87;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t86 | 0x1;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fc40;
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fc40;
      _cse22 = __entry_x25 + 0xd0;
      t88 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse22))) + t86, (*(uint64_t*)((uint64_t*)(_cse22))), 0x0, t86, t86, t87);
      if (t88 == 0x0) {
        // b94 @0x100005d0
        _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
        t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
        __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %824 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%822)), const:i64(0x3)), const:i64(0x63000000))");
      }
      // b95 @0x100005e0
      t91 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t88)))) << 0x3) + 0x63000000))));
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t88;
      __xdec_unimplemented("unresolved indirect branch at 0x16faac to %832 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%830)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000410:
      // b66 @0x10000410
      t2 = 0x18;
      t3 = 0x1ea;
      goto L_0x100003d0;
    }
    goto L_0x10000410;
  }
  // b58 @0x10000390
  t2 = t44;
  t3 = 0x1f1;
L_0x100003d0:
  // b62 @0x100003d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t44 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201f730;
  // b68 @0x10000430
  t66 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t2, 0x20, 0x18, t3);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t66;
  // b73 @0x10000480
  goto L_0x100004d0;
  while (true) {
L_0x100004a0:
    // b75 @0x100004a0
    t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t46 | t70;
    // b80 @0x100004f0
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b86 @0x10000550
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t70 + 0x1;
    // b91 @0x100005a0
    (*(uint8_t*)((uint8_t*)(((t51 - 0xa) + (t46 | t70))))) = (uint8_t)((t85 | 0x80));
    // b97 @0x10000600
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t46 | t92;
    // b100 @0x10000630
    if ((t46 | t70) <= 0x2) {
      // b103 @0x10000660
      // b108 @0x100006b0
      _cse24 = (uint64_t)(((uint32_t)(t92) >> 0x7)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = _cse24;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse24 | (t43 >> 0x20);
      // b112 @0x100006f0
      if ((uint32_t)((((uint64_t)(((uint32_t)(t92) >> 0x7)) & 0xffffffff) | (t43 >> 0x20))) == 0x0) {
        // b115 @0x10000720
        goto L_0x10000460;
      } else {
        // b116 @0x10000730
        continue;
      }
    } else {
      // b104 @0x10000670
      goto L_0x10000460;
    }
  }
  while (true) {
L_0x10000740:
    // b117 @0x10000740
    t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    // b120 @0x10000770
    t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t94 + 0x1;
    // b123 @0x100007a0
    _cse25 = __entry_x25 + 0xc8;
    t98 = (*(uint64_t*)((uint64_t*)(_cse25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t98 & 0x7f;
    (*(uint64_t*)((uint64_t*)(_cse25))) = (uint64_t)(((uint32_t)(t98) >> 0x7)) & 0xffffffff;
    // b126 @0x100007d0
    (*(uint8_t*)((uint8_t*)(((t51 - 0xa) + t94)))) = (uint8_t)((t93 | 0x80));
    // b129 @0x10000800
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46 | (t94 + 0x1);
    if ((uint32_t)(((uint64_t)(((uint32_t)(t98) >> 0x7)) & 0xffffffff)) == 0x0) {
      // b131 @0x10000820
      goto L_0x10000570;
    } else {
      // b132 @0x10000830
      continue;
    }
  }
L_0x10000650:
  // b102 @0x10000650
  if (t89 > (t89 + 0x1)) {
    // b107 @0x100006a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
  }
  // b106 @0x10000690
  // b111 @0x100006e0
  (*(uint8_t*)((uint8_t*)(((t51 - 0xa) + t89)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))));
  // b114 @0x10000710
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) != 0x0) {
    // b119 @0x10000760
L_0x10000790:
    // b122 @0x10000790
    t97 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t97;
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97 + (t89 + 0x1);
    goto L_0x10000440;
  }
  // b118 @0x10000750
  // b121 @0x10000780
  t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t96 = (*(uint64_t*)((uint64_t*)((t95 + t46))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t96;
  // b124 @0x100007b0
  if (t96 == 0x0) {
    // b128 @0x100007f0
    goto L_0x10000790;
  }
  // b127 @0x100007e0
  // b130 @0x10000810
  t99 = (*(uint64_t*)((uint64_t*)((t95 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t99;
  // b133 @0x10000840
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t99 + (t89 + 0x1);
  // b134 @0x10000850
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t46;
  // b135 @0x10000860
  if (t99 > (t99 + (t89 + 0x1))) {
    // b137 @0x10000880
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0x1;
  }
  // b136 @0x10000870
  // b138 @0x10000890
  if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) != 0x0) {
    // b140 @0x100008b0
    t6 = 0x2;
    t7 = t46;
    t8 = 0x187;
L_0x100008d0:
    // b142 @0x100008d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t95 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fb70;
    // b145 @0x10000900
    t101 = sub_16e2dc(__entry_x26, __entry_x27, 0x3f3b3, 0x18, t6, 0x20, t7, t8);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t101;
    // b147 @0x10000920
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x1;
    goto L_0x10000940;
  }
  // b139 @0x100008a0
  // b141 @0x100008c0
  t100 = (*(uint64_t*)((uint64_t*)((t95 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t100;
  if (t100 < (t99 + (t89 + 0x1))) {
    goto L_0x100008e0;
  }
  // b144 @0x100008f0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd20;
  // b146 @0x10000910
  t102 = sub_16e2dc(__entry_x26, __entry_x27, 0x4450d, 0x1c, 0x1d, 0x17a1f4, t100, t95);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t102;
  // b148 @0x10000930
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0)))) - 0xa;
  // b150 @0x10000950
  t104 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t104 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b153 @0x10000980
  t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t104 | t105;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fd70;
  // b155 @0x100009a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201fd70;
  _cse26 = __entry_x25 + 0xd0;
  t106 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse26))) + t104, (*(uint64_t*)((uint64_t*)(_cse26))), 0x0, t104, t105);
  if (t106 == 0x0) {
    // b157 @0x100009c0
    _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t107 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %1188 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1186)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b158 @0x100009d0
  t108 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t106)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t106;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %1196 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1194)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008e0:
  // b143 @0x100008e0
  t6 = 0x1d;
  t7 = t100;
  t8 = t95;
  goto L_0x100008d0;
L_0x10000940:
  // b149 @0x10000940
  t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t103 == 0x0) {
    // b152 @0x10000970
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t101;
  }
  // b151 @0x10000960
  // b154 @0x10000990
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b156 @0x100009b0
  t4 = t103;
  t5 = 0x18;
L_0x10000490:
  // b74 @0x10000490
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201fe30;
  // b79 @0x100004e0
  _cse28 = __entry_x25 + 0xf0;
  t71 = (*(uint64_t*)((uint64_t*)(_cse28)));
  _cse29 = __entry_x25 + 0xc8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse31 = (uint32_t)(t69);
  _cse30 = _cse31 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse30;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t72;
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t69;
  _cse33 = __entry_x25 + 0xe8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t73;
  _cse35 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((t71 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t71)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((t71 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t71 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t71 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t71 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t71 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t71 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t71 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t71 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t71 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t71 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t71 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t82;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t71;
  t83 = sub_16e25c(__entry_x27, _cse30, 0x249, 0x1b, 0x0, t4, 0x187594, t5);
  _cse36 = t74 + 0x10;
  t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %707 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%705)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100004d0:
  // b78 @0x100004d0
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t66;
  }
  // b84 @0x10000530
  // b90 @0x10000590
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b96 @0x100005f0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t4 = 0x264;
  t5 = 0x69;
  goto L_0x10000490;
L_0x10000250:
  // b38 @0x10000250
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b42 @0x10000290
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42;
  }
  // b41 @0x10000280
  // b45 @0x100002c0
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x20)))) = t47;
  // b48 @0x100002f0
  t48 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62020000;
  // b56 @0x10000370
  _cse37 = __entry_x25 + 0xf0;
  t52 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse39 = (uint32_t)(t48);
  _cse38 = _cse39 & 0xffffffff;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse38;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t42;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x1;
  _cse40 = __entry_x25 + 0xe8;
  t53 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t53;
  _cse42 = __entry_x25 + 0xf8;
  t54 = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t54;
  t55 = (*(uint64_t*)((uint64_t*)((t52 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t52)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t55;
  t56 = (*(uint64_t*)((uint64_t*)((t52 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t56;
  t57 = (*(uint64_t*)((uint64_t*)((t52 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t57;
  t58 = (*(uint64_t*)((uint64_t*)((t52 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t58;
  t59 = (*(uint64_t*)((uint64_t*)((t52 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t59;
  t60 = (*(uint64_t*)((uint64_t*)((t52 + 0x58))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)((t52 + 0x50))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t52 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = (*(uint64_t*)((uint64_t*)((t52 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t52 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t52 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t62;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t52;
  t63 = sub_16e25c(__entry_x27, _cse38, 0x249, 0x8, 0x0, 0x264, 0x187594, 0xfffffffffffffff5);
  _cse43 = t54 + 0x10;
  t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse43)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse43;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %514 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%512)), const:i64(0x3)), const:i64(0x63000000))");
}
