#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint16_t* t0;
  uint64_t t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12;
  uint64_t t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23, t24;
  uint64_t t25, t27, t28, t30, t31, t32, t33, t34, t35, t36, t37, t38;
  uint64_t t39, t40, t41, t42, t43, t44, t46, t48, t49, t50, t52, t53;
  uint64_t t54, t55, t56, t57, t58, t59, t60, t61, t62, t63, t65, t66;
  uint64_t t67, t68, t69, t70, t71, t72, t73, t74, t75, t76, t77, t78;
  uint64_t t79, t80, t81, t82, t83, t84, t85, t86, t87, t88, t89, t90;
  uint64_t t91, t92, t93, t94, t95, t96, t97, t98, t99, t100, t101, t102;
  uint64_t t103, t104, t105, t106, t107, t108, t109, t110, t111, t112, t113, t114;
  uint64_t t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t128, t129, t130, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42;
  uint8_t t26, t29, t45;
  uint32_t t47, t51, t64, t131;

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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c860;
  // b2 @0x10000010
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203c860;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t22 = sub_161474(__entry_x28, __entry_x27, 0x1c, /*undef*/0x0, /*undef*/0x0, 0x18, 0x0, 0x1);
  if (t22 != 0x0) {
    goto L_0x10000030;
  }
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c870;
  // b5 @0x10000040
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x177f4, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6203c860);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t24;
  // b6 @0x10000050
  t25 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t26 = (*(uint8_t*)((uint8_t*)((t24 + t25))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t26;
  // b7 @0x10000060
  if (t26 != 0x0) {
    // b9 @0x10000080
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cab0;
    // b11 @0x100000a0
    t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x177fc, (uint64_t)(t26), 0x19, 0x21);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t27;
    // b13 @0x100000c0
    t29 = (*(uint8_t*)((uint8_t*)((t27 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t29;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cae0;
    // b15 @0x100000e0
    t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x177f5, (uint64_t)(t29), t27, 0x21b);
    // b17 @0x10000100
    t45 = (*(uint8_t*)((uint8_t*)((t43 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t45;
    // b19 @0x10000120
    t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b21 @0x10000140
    // b23 @0x10000160
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (((uint64_t)(t45) ^ t48) & 0xff) + 0x1;
    // b25 @0x10000180
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((((uint64_t)(t45) ^ t48) & 0xff) + 0x1) & 0xff;
    goto L_0x100001a0;
  }
  // b8 @0x10000070
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t25;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203c8e0;
  // b12 @0x100000b0
  t28 = sub_16e220(__entry_x27, t25, 0x0, (uint64_t)(t26), 0x19, 0x19, 0x0, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203c8e0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ad10;
  // b14 @0x100000d0
  _cse9 = __entry_x25 + 0x70;
  t30 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t30 - 0xb0;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x18)))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x28)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t30 + 0x38)))) = t34;
  _cse10 = __entry_x25 + 0xc8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x48)))) = t35;
  _cse12 = __entry_x25 + 0xd8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x58)))) = t36;
  _cse14 = __entry_x25 + 0xe8;
  t37 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x68)))) = t37;
  _cse16 = __entry_x25 + 0xf8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t30 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t30 + 0x78)))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t39;
  t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t40;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t41;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t30;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x6203c8e0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t42 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ad20;
  // b16 @0x100000f0
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t44 = sub_16e2dc(__entry_x26, __entry_x27, 0x17400, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t44;
  // b18 @0x10000110
  t46 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t47 = (*(uint32_t*)((uint32_t*)((t44 + t46))));
  // b20 @0x10000130
  // b22 @0x10000150
  // b24 @0x10000170
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((uint64_t)(t47) * 0x5) + 0x7;
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (uint64_t)(t47) * 0x3;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t47) * 0x3) + 0x13;
  goto L_0x100001e0;
L_0x10000030:
  // b4 @0x10000030
  t23 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t22)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t22;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %108 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%106)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001a0:
  // b27 @0x100001a0
  _cse18 = (((uint64_t)(t45) ^ t48) & 0xff) + 0x1;
  if ((uint32_t)((_cse18 & 0xff)) != (uint32_t)(_cse18)) {
    // b30 @0x100001d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  }
  // b29 @0x100001c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cb70;
  // b32 @0x100001f0
  t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x177f8, 0x17a1f4, 0x21b, ((((uint64_t)(t45) ^ t48) & 0xff) + 0x1) & 0xff, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t49;
  // b35 @0x10000220
  t50 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t51 = (*(uint32_t*)((uint32_t*)((t49 + t50))));
  // b37 @0x10000240
  t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b39 @0x10000260
  (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t50)))) = (uint8_t)(((t52 ^ t53) & 0xffffffff));
  // b41 @0x10000280
  // b43 @0x100002a0
  // b46 @0x100002d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t51) | 0x4;
  // b48 @0x100002f0
  if ((uint32_t)((t52 & 0x1)) == 0x0) {
    // b51 @0x10000320
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)(t51) & 0xfffffffb;
  }
  // b50 @0x10000310
  // b53 @0x10000340
  // b56 @0x10000370
  t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b59 @0x100003a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59 | 0x20;
  // b63 @0x100003e0
  if ((uint32_t)((t52 & 0x2)) == 0x0) {
    // b68 @0x10000430
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t59 & 0xffffffdf;
  }
  // b67 @0x10000420
  // b71 @0x10000460
  // b76 @0x100004b0
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b79 @0x100004e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t68 | 0x400;
  // b82 @0x10000510
  if ((uint32_t)((t52 & 0x4)) == 0x0) {
    // b85 @0x10000540
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t68 & 0xfffffbff;
  }
  // b84 @0x10000530
  // b86 @0x10000550
  // b87 @0x10000560
  // b88 @0x10000570
  t87 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b89 @0x10000580
  // b90 @0x10000590
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t87 | 0x4000;
  // b91 @0x100005a0
  if ((uint32_t)((t52 & 0x8)) == 0x0) {
    // b93 @0x100005c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t87 & 0xffffbfff;
  }
  // b92 @0x100005b0
  // b94 @0x100005d0
  // b95 @0x100005e0
  // b96 @0x100005f0
  t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b97 @0x10000600
  // b98 @0x10000610
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88 | 0x80000;
  // b99 @0x10000620
  if ((uint32_t)((t52 & 0x10)) == 0x0) {
    // b101 @0x10000640
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t88 & 0xfff7ffff;
  }
  // b100 @0x10000630
  // b102 @0x10000650
  // b103 @0x10000660
  // b104 @0x10000670
  t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b105 @0x10000680
  // b106 @0x10000690
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t89 | 0x800000;
  // b107 @0x100006a0
  if ((uint32_t)((t52 & 0x20)) == 0x0) {
    // b109 @0x100006c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t89 & 0xff7fffff;
  }
  // b108 @0x100006b0
  // b110 @0x100006d0
  // b111 @0x100006e0
  // b112 @0x100006f0
  t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b113 @0x10000700
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x8000000;
  // b114 @0x10000710
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t90 | 0x8000000;
  // b115 @0x10000720
  if ((uint32_t)((t52 & 0x40)) == 0x0) {
    // b117 @0x10000740
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t90 & 0xf7ffffff;
  }
  // b116 @0x10000730
  // b118 @0x10000750
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t52 & 0x80;
  // b119 @0x10000760
  // b120 @0x10000770
  t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91 & 0x7fffffff;
  // b121 @0x10000780
  // b122 @0x10000790
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91 | 0xffffffff80000000;
  // b123 @0x100007a0
  if ((uint32_t)((t52 & 0x80)) == 0x0) {
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t91 & 0x7fffffff;
    t1 = 0x1a;
    t2 = 0x19;
  } else {
    t1 = 0x1a2;
    t2 = 0x1c;
  }
  // b124 @0x100007b0
  // b126 @0x100007d0
  (*(uint32_t*)((uint32_t*)((t49 + t50)))) = (uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cf70;
  // b127 @0x100007e0
  t92 = sub_16e2dc(__entry_x26, __entry_x27, 0x17804, t1, 0x0, t2, t50, 0x0);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t92;
  // b128 @0x100007f0
  t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t94 = (*(uint64_t*)((uint64_t*)((t92 + t93))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t94;
  // b129 @0x10000800
  if (t94 != 0x0) {
    goto L_0x10000820;
  }
  // b130 @0x10000810
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cfc0;
  // b132 @0x10000830
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t95 = sub_16e2dc(__entry_x26, __entry_x27, 0x17200, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t95;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203cfe0;
  // b134 @0x10000850
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6203cfe0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t97 = sub_161474(__entry_x28, __entry_x27, 0x1d, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t97 != 0x0) {
    // b137 @0x10000880
    t112 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t97)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t97;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1073 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1071)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b136 @0x10000870
  // b138 @0x10000890
  t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t113;
  goto L_0x100008a0;
L_0x10000820:
  // b131 @0x10000820
  // b133 @0x10000840
  t96 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  (*(uint32_t*)((uint32_t*)((t94 + t93)))) = (uint32_t)(t96);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d060;
  // b135 @0x10000860
  _cse19 = __entry_x25 + 0xf0;
  t98 = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t96;
  _cse20 = __entry_x25 + 0xd8;
  t99 = (*(uint64_t*)((uint64_t*)(_cse20)));
  _cse21 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t99;
  _cse22 = __entry_x25 + 0xe8;
  t100 = (*(uint64_t*)((uint64_t*)(_cse22)));
  _cse23 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t100;
  _cse24 = __entry_x25 + 0xf8;
  t101 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t101;
  t102 = (*(uint64_t*)((uint64_t*)((t98 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t98)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t102;
  t103 = (*(uint64_t*)((uint64_t*)((t98 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t103;
  t104 = (*(uint64_t*)((uint64_t*)((t98 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t104;
  t105 = (*(uint64_t*)((uint64_t*)((t98 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t105;
  t106 = (*(uint64_t*)((uint64_t*)((t98 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t98 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t106;
  t107 = (*(uint64_t*)((uint64_t*)((t98 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((t98 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = t107;
  t108 = (*(uint64_t*)((uint64_t*)((t98 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t98 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse22))) = t108;
  t109 = (*(uint64_t*)((uint64_t*)((t98 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = (*(uint64_t*)((uint64_t*)((t98 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t109;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t98;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t110 = sub_16e25c(__entry_x27, t96, 0x8, /*undef*/0x0, 0xb, t94, t93, 0x0);
  _cse25 = t101 + 0x10;
  t111 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1063 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1061)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100008a0:
  // b139 @0x100008a0
  if (t113 != 0x0) {
    // b140 @0x100008b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d020;
    // b142 @0x100008d0
    /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t114 = sub_16e2dc(__entry_x26, __entry_x27, 0x177f8, /*undef*/0x0, 0x8, 0x8, t113, 0x21b);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = t114;
    // b144 @0x100008f0
    t130 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t131 = (*(uint32_t*)((uint32_t*)((t114 + t130))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t131;
    // b145 @0x10000900
    (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) + t130)))) = t131;
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d060;
    t3 = t131;
    t4 = 0x17fcf0;
    t5 = 0x18;
    t6 = 0x0; /* t6: never set up on this edge */
    t7 = 0x283;
    t8 = t130;
  } else {
    // b141 @0x100008c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6203d060;
    t3 = 0x0; /* t3: never set up on this edge */
    t4 = 0x0;
    t5 = 0x6;
    t6 = 0x8;
    t7 = 0x8;
    t8 = t113;
  }
  // b143 @0x100008e0
  _cse26 = __entry_x25 + 0xf0;
  t115 = (*(uint64_t*)((uint64_t*)(_cse26)));
  _cse27 = __entry_x25 + 0xc8;
  t116 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t116;
  _cse29 = __entry_x25 + 0xd8;
  t117 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t117;
  _cse31 = __entry_x25 + 0xe8;
  t118 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t118;
  _cse33 = __entry_x25 + 0xf8;
  t119 = (*(uint64_t*)((uint64_t*)(_cse33)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t119;
  t120 = (*(uint64_t*)((uint64_t*)((t115 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t115)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t120;
  t121 = (*(uint64_t*)((uint64_t*)((t115 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t121;
  t122 = (*(uint64_t*)((uint64_t*)((t115 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t122;
  t123 = (*(uint64_t*)((uint64_t*)((t115 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t115 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t123;
  t124 = (*(uint64_t*)((uint64_t*)((t115 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t115 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t124;
  t125 = (*(uint64_t*)((uint64_t*)((t115 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((t115 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t125;
  t126 = (*(uint64_t*)((uint64_t*)((t115 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t115 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t126;
  t127 = (*(uint64_t*)((uint64_t*)((t115 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t115 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t127;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t115;
  t128 = sub_16e25c(__entry_x27, t3, t4, t5, t6, t7, t8, 0x0);
  _cse34 = t119 + 0x10;
  t129 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse34)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse34;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1180 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1178)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001e0:
  // b31 @0x100001e0
  if ((uint32_t)(((uint64_t)(t47) & 0x1)) == 0x0) {
    // b34 @0x10000210
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = ((uint64_t)(t47) * 0x5) + 0x7;
  }
  // b33 @0x10000200
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201add0;
  // b38 @0x10000250
  t54 = sub_16e2dc(__entry_x26, __entry_x27, 0x17404, 0x21b, t46, 0x0, 0x1b);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t54;
  // b40 @0x10000270
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t56 = (*(uint64_t*)((uint64_t*)((t54 + t55))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t56;
  // b42 @0x10000290
  t57 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  if ((uint32_t)(t57) == 0xffffffff) {
    // b45 @0x100002c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  }
  // b44 @0x100002b0
  // b47 @0x100002e0
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b49 @0x10000300
  (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t55)))) = (uint32_t)((t57 + t58));
  // b52 @0x10000330
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = 0x1;
  if (t56 == 0x0) {
    goto L_0x10000350;
  }
  // b55 @0x10000360
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201aeb0;
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201aeb0;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t60 = sub_161474(__entry_x28, __entry_x27, 0x4c, /*undef*/0x0, /*undef*/0x0, 0x1c, t56, 0x0);
  if (t60 == 0x0) {
    goto L_0x100003c0;
  } else {
    t0 = t60;
  }
  goto L_0x100003d0;
L_0x10000350:
  // b54 @0x10000350
  // b57 @0x10000380
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ae80;
  // b60 @0x100003b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ae80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t61 = sub_161474(__entry_x28, __entry_x27, 0x42, /*undef*/0x0, 0x180ec0, 0x0, t56, 0x0);
  if (t61 == 0x0) {
    // b64 @0x100003f0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201ae90;
    // b69 @0x10000440
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201ae90;
    /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
    t65 = sub_161474(__entry_x28, __entry_x27, 0x4d, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x6201ae80);
    if (t65 == 0x0) {
      // b72 @0x10000470
      // b77 @0x100004c0
      t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + (*(uint64_t*)((uint64_t*)(__entry_x25))))))) = t69;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201aeb0;
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6201aeb0;
      /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t72 = sub_161474(__entry_x28, __entry_x27, 0x4c, /*undef*/0x0, 0x1b, /*undef*/0x0, t69, 0x0);
      if (t72 == 0x0) {
        goto L_0x100003c0;
      } else {
        t0 = t72;
      }
      goto L_0x100003d0;
    }
    // b73 @0x10000480
    t67 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t65)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t65;
    __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %583 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%581)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b65 @0x10000400
  t63 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t61)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t61;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %541 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%539)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003d0:
  // b62 @0x100003d0
  t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)(t0))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t0;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %527 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%525)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100003c0:
  // b61 @0x100003c0
  // b66 @0x10000410
  t64 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  // b70 @0x10000450
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t66 == 0x0) {
    // b75 @0x100004a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  }
  // b74 @0x10000490
  // b78 @0x100004d0
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b81 @0x10000500
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6201af10;
  // b83 @0x10000520
  _cse35 = __entry_x25 + 0xf0;
  t73 = (*(uint64_t*)((uint64_t*)(_cse35)));
  _cse36 = t64;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (t70 | t71) + _cse36;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = _cse36;
  _cse37 = __entry_x25 + 0xd8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t74;
  _cse39 = __entry_x25 + 0xe8;
  t75 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t75;
  _cse41 = __entry_x25 + 0xf8;
  t76 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((t73 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t73)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t77;
  t78 = (*(uint64_t*)((uint64_t*)((t73 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t78;
  t79 = (*(uint64_t*)((uint64_t*)((t73 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)((t73 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t80;
  t81 = (*(uint64_t*)((uint64_t*)((t73 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t73 + 0x40))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t81;
  t82 = (*(uint64_t*)((uint64_t*)((t73 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = (*(uint64_t*)((uint64_t*)((t73 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = t82;
  t83 = (*(uint64_t*)((uint64_t*)((t73 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t73 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t83;
  t84 = (*(uint64_t*)((uint64_t*)((t73 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((t73 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t84;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t73;
  t85 = sub_16e25c(__entry_x27, 0xc8, 0x8, 0x179d00, 0x18, t66, t71);
  _cse42 = t76 + 0x10;
  t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse42)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse42;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %724 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%722)), const:i64(0x3)), const:i64(0x63000000))");
}
