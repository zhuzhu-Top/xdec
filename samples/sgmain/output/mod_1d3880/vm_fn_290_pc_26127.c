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
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t42, t43, t44, t46, t47, t48, t49;
  uint64_t t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60, t61;
  uint64_t t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72, t73;
  uint64_t t74, t75, t76, t77, t78, t79, t80, t81, t83, t84, t85, t86;
  uint64_t t87, t88, t89, t90, t91, t92, t93, t94, t95, t96, t97, t98;
  uint64_t t99, t100, t101, t102, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint64_t _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31;
  uint64_t _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43;
  uint64_t _cse44, _cse45, _cse46, _cse47;
  uint32_t t41, t45, t82;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t10 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t10 - 0x130;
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
  t22 = sub_16e23c(__entry_x27, arg2, 0xfffffffffffffed0);
  // b1 @0x10000000
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066240;
    t0 = 0x12;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066150;
  // b11 @0x100000a0
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t38 = sub_16e2dc(__entry_x26, __entry_x27, 0x57d8c, /*undef*/0x0, /*undef*/0x0, 0x0, /*undef*/0x0, 0x206);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t38;
  // b13 @0x100000c0
  goto L_0x100000e0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066240;
  t0 = 0x14;
  t1 = 0x18;
  t2 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e2dc(__entry_x26, __entry_x27, 0x59148, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t23;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066260;
  // b8 @0x10000070
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e220(__entry_x27, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x12);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066260;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015400;
  // b10 @0x10000090
  _cse9 = __entry_x25 + 0x70;
  t25 = (*(uint64_t*)((uint64_t*)(_cse9)));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t25 - 0xb0;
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
  _cse10 = __entry_x25 + 0xc8;
  t30 = (*(uint64_t*)((uint64_t*)(_cse10)));
  _cse11 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x48)))) = t30;
  _cse12 = __entry_x25 + 0xd8;
  t31 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x58)))) = t31;
  _cse14 = __entry_x25 + 0xe8;
  t32 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x68)))) = t32;
  _cse16 = __entry_x25 + 0xf8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t25 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t25 + 0x78)))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse10))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t36;
  (*(uint64_t*)((uint64_t*)(_cse17))) = t25;
  (*(uint64_t*)((uint64_t*)(_cse16))) = 0x62066260;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t37 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62015420;
  // b14 @0x100000d0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62015420;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t39 = sub_161474(__entry_x28, __entry_x27, 0x40, /*undef*/0x0, /*undef*/0x0, 0x10, /*undef*/0x0, 0x180ec0);
  if (t39 == 0x0) {
    // b16 @0x100000f0
    _cse18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t42 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse18)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse18;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %216 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%214)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b17 @0x10000100
  t43 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t39)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t39;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %224 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%222)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x100000e0:
    // b15 @0x100000e0
    t40 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    t41 = (*(uint32_t*)((uint32_t*)((t38 + t40))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t41;
    // b18 @0x10000110
    if (t41 != 0xffffffff) {
      // b19 @0x10000120
      // b21 @0x10000140
      // b23 @0x10000160
      // b25 @0x10000180
      t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      // b28 @0x100001b0
      t45 = (*(uint32_t*)((uint32_t*)(((t44 + ((int64_t)((int32_t)(t41)) << 0x2)) + 0x98))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t45;
      // b30 @0x100001d0
      (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) + t40)))) = t45;
      // b32 @0x100001f0
    } else {
      // b20 @0x10000130
    }
    // b22 @0x10000150
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t40 + 0x4;
    // b24 @0x10000170
    if ((t40 + 0x4) != 0x168) {
      // b26 @0x10000190
      continue;
    } else {
      // b27 @0x100001a0
      // b29 @0x100001c0
      t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x188))));
      // b31 @0x100001e0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t46 + 0x158))));
      // b33 @0x10000200
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b34 @0x10000210
      t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      (*(uint32_t*)((uint32_t*)((t47 + 0x64)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b35 @0x10000220
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x18c))));
      // b36 @0x10000230
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t46 + 0x15c))));
      // b37 @0x10000240
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b38 @0x10000250
      (*(uint32_t*)((uint32_t*)((t47 + 0x68)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b39 @0x10000260
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x190))));
      // b40 @0x10000270
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t46 + 0x160))));
      // b41 @0x10000280
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b42 @0x10000290
      (*(uint32_t*)((uint32_t*)((t47 + 0x6c)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b43 @0x100002a0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x194))));
      // b44 @0x100002b0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t46 + 0x164))));
      // b45 @0x100002c0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b46 @0x100002d0
      (*(uint32_t*)((uint32_t*)((t47 + 0x70)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b47 @0x100002e0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x198))));
      // b48 @0x100002f0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t46 + 0x168))));
      // b49 @0x10000300
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b50 @0x10000310
      (*(uint32_t*)((uint32_t*)((t47 + 0x74)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b51 @0x10000320
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x19c))));
      // b52 @0x10000330
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t46 + 0x16c))));
      // b53 @0x10000340
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b54 @0x10000350
      (*(uint32_t*)((uint32_t*)((t47 + 0x78)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b55 @0x10000360
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x1a0))));
      // b56 @0x10000370
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t46 + 0x170))));
      // b57 @0x10000380
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b58 @0x10000390
      (*(uint32_t*)((uint32_t*)((t47 + 0xec)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b59 @0x100003a0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x1a4))));
      // b60 @0x100003b0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t46 + 0x174))));
      // b61 @0x100003c0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b62 @0x100003d0
      (*(uint32_t*)((uint32_t*)((t47 + 0xf0)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b63 @0x100003e0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x1a8))));
      // b64 @0x100003f0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t46 + 0x178))));
      // b65 @0x10000400
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b66 @0x10000410
      (*(uint32_t*)((uint32_t*)((t47 + 0xf4)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b67 @0x10000420
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x1ac))));
      // b68 @0x10000430
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t46 + 0x17c))));
      // b69 @0x10000440
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b70 @0x10000450
      (*(uint32_t*)((uint32_t*)((t47 + 0xf8)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b71 @0x10000460
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x1b0))));
      // b72 @0x10000470
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t46 + 0x180))));
      // b73 @0x10000480
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b74 @0x10000490
      (*(uint32_t*)((uint32_t*)((t47 + 0xfc)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b75 @0x100004a0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (*(uint32_t*)((uint32_t*)((t46 + 0x1b4))));
      // b76 @0x100004b0
      (*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))) = (*(uint32_t*)((uint32_t*)((t46 + 0x184))));
      // b77 @0x100004c0
      (*(uint32_t*)((uint32_t*)(__entry_x24))) = (uint32_t)((uint128_t)((uint32_t)(xdec_fsub32((float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))))), (float)((uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)((__entry_x24 + 0x4)))))))))));
      // b78 @0x100004d0
      (*(uint32_t*)((uint32_t*)((t47 + 0x100)))) = (uint32_t)((uint128_t)((*(uint32_t*)((uint32_t*)(__entry_x24)))));
      // b79 @0x100004e0
      t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      t49 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((t48 - 0x8)))) = t49;
      (*(uint64_t*)((uint64_t*)((t48 - 0x10)))) = t49;
      (*(uint64_t*)((uint64_t*)((t48 - 0x18)))) = t49;
      // b80 @0x100004f0
      (*(uint64_t*)((uint64_t*)((t48 - 0x20)))) = t49;
      (*(uint64_t*)((uint64_t*)((t48 - 0x28)))) = t49;
      (*(uint64_t*)((uint64_t*)((t48 - 0x30)))) = t49;
      // b81 @0x10000500
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x68))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)((t46 + 0x78))));
      // b82 @0x10000510
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t48 - 0x30;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066640;
      // b83 @0x10000520
      t50 = sub_16e220(__entry_x27, 0xffffffffffffffd0, t48 - 0x30, 0x8, 0x12, 0x170cd4, t46, 0x68);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066640;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620675a0;
      // b84 @0x10000530
      _cse19 = __entry_x25 + 0x70;
      t51 = (*(uint64_t*)((uint64_t*)(_cse19)));
      (*(uint64_t*)((uint64_t*)(_cse19))) = t51 - 0xe0;
      t52 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t51 + 0x8)))) = t52;
      t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t51 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t51 + 0x18)))) = t53;
      t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t51 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t51 + 0x28)))) = t54;
      t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t51 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t51 + 0x38)))) = t55;
      _cse20 = __entry_x25 + 0xc8;
      t56 = (*(uint64_t*)((uint64_t*)(_cse20)));
      _cse21 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t51 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse21)));
      (*(uint64_t*)((uint64_t*)((t51 + 0x48)))) = t56;
      _cse22 = __entry_x25 + 0xd8;
      t57 = (*(uint64_t*)((uint64_t*)(_cse22)));
      _cse23 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t51 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse23)));
      (*(uint64_t*)((uint64_t*)((t51 + 0x58)))) = t57;
      _cse24 = __entry_x25 + 0xe8;
      t58 = (*(uint64_t*)((uint64_t*)(_cse24)));
      _cse25 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t51 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse25)));
      (*(uint64_t*)((uint64_t*)((t51 + 0x68)))) = t58;
      _cse26 = __entry_x25 + 0xf8;
      t59 = (*(uint64_t*)((uint64_t*)(_cse26)));
      _cse27 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t51 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse27)));
      (*(uint64_t*)((uint64_t*)((t51 + 0x78)))) = t59;
      t60 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse21))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse20))) = t60;
      t61 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse22))) = t61;
      t62 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse25))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse24))) = t62;
      (*(uint64_t*)((uint64_t*)(_cse27))) = t51;
      (*(uint64_t*)((uint64_t*)(_cse26))) = 0x62066640;
      /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t63 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff20);
      // b85 @0x10000540
      t64 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
      t65 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint32_t*)((uint32_t*)((t64 - 0x4)))) = (uint32_t)(t65);
      (*(uint64_t*)((uint64_t*)((t64 - 0x10)))) = t65;
      (*(uint64_t*)((uint64_t*)((t64 - 0x18)))) = t65;
      // b86 @0x10000550
      (*(uint64_t*)((uint64_t*)((t64 - 0x20)))) = t65;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
      // b87 @0x10000560
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t64 - 0x4;
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t64 - 0x10;
      // b89 @0x10000580
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t64 - 0x18;
      // b90 @0x10000590
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t64 - 0x20;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62067640;
      // b91 @0x100005a0
      t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      _cse28 = t65 | t66;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse28;
      t67 = sub_16e220(__entry_x27, 0x0, _cse28, t65, _cse28, 0x17ca50, t64 | 0xfffffffffffffff0, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62067640;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066a80;
      // b92 @0x100005b0
      _cse29 = __entry_x25 + 0x70;
      t68 = (*(uint64_t*)((uint64_t*)(_cse29)));
      (*(uint64_t*)((uint64_t*)(_cse29))) = t68 - 0xb0;
      t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
      (*(uint64_t*)((uint64_t*)(t68))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x8)))) = t69;
      t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x18)))) = t70;
      t71 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x28)))) = t71;
      t72 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
      (*(uint64_t*)((uint64_t*)((t68 + 0x38)))) = t72;
      _cse30 = __entry_x25 + 0xc8;
      t73 = (*(uint64_t*)((uint64_t*)(_cse30)));
      _cse31 = __entry_x25 + 0xc0;
      (*(uint64_t*)((uint64_t*)((t68 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)((t68 + 0x48)))) = t73;
      _cse32 = __entry_x25 + 0xd8;
      t74 = (*(uint64_t*)((uint64_t*)(_cse32)));
      _cse33 = __entry_x25 + 0xd0;
      (*(uint64_t*)((uint64_t*)((t68 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse33)));
      (*(uint64_t*)((uint64_t*)((t68 + 0x58)))) = t74;
      _cse34 = __entry_x25 + 0xe8;
      t75 = (*(uint64_t*)((uint64_t*)(_cse34)));
      _cse35 = __entry_x25 + 0xe0;
      (*(uint64_t*)((uint64_t*)((t68 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse35)));
      (*(uint64_t*)((uint64_t*)((t68 + 0x68)))) = t75;
      _cse36 = __entry_x25 + 0xf8;
      t76 = (*(uint64_t*)((uint64_t*)(_cse36)));
      _cse37 = __entry_x25 + 0xf0;
      (*(uint64_t*)((uint64_t*)((t68 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse37)));
      (*(uint64_t*)((uint64_t*)((t68 + 0x78)))) = t76;
      t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
      (*(uint64_t*)((uint64_t*)(_cse31))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
      (*(uint64_t*)((uint64_t*)(_cse30))) = t77;
      t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
      (*(uint64_t*)((uint64_t*)(_cse33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t78;
      t79 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
      (*(uint64_t*)((uint64_t*)(_cse35))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t79;
      (*(uint64_t*)((uint64_t*)(_cse37))) = t68;
      (*(uint64_t*)((uint64_t*)(_cse36))) = 0x62067640;
      /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
      t80 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
      // b93 @0x100005c0
      t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
      if (t81 != 0x0) {
        // b94 @0x100005d0
        // b96 @0x100005f0
        t82 = (*(uint32_t*)((uint32_t*)((t81 + 0x8))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t82;
        // b98 @0x10000610
        if (0x2 <= (int32_t)(t82)) {
          // b99 @0x10000620
          // b101 @0x10000640
          t98 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (uint64_t)(t82) - t98;
          // b102 @0x10000650
          t99 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t99)))) = (uint32_t)(((uint64_t)(t82) - t98));
          // b103 @0x10000660
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t82) - t98))));
          // b104 @0x10000670
          _cse38 = (int64_t)((int32_t)((uint32_t)(((uint64_t)(t82) - t98)))) << 0x2;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = _cse38;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t99 | _cse38;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066b30;
          // b105 @0x10000680
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62066b30;
          t100 = sub_161474(__entry_x28, __entry_x27, 0x40, 0x8, 0x18c870, (int64_t)((int32_t)((uint32_t)(((uint64_t)(t82) - t98)))) << 0x2, 0x2, t99);
          if (t100 == 0x0) {
            // b106 @0x10000690
            _cse39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
            t101 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse39)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse39;
            __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %1140 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1138)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b107 @0x100006a0
          t102 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t100)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t100;
          __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %1148 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1146)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b100 @0x10000630
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066fa0;
        t3 = t82;
        t4 = 0x249;
        t5 = 0x2;
        t6 = 0x185;
        t7 = 0x2;
        t8 = 0x10;
        t9 = 0x2;
        goto L_0x10000600;
      } else {
        goto L_0x100005e0;
      }
    }
  }
L_0x100005e0:
  // b95 @0x100005e0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62066fa0;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x0;
  t5 = 0x51;
  t6 = 0x0; /* t6: never set up on this edge */
  t7 = 0x18;
  t8 = 0x0; /* t8: never set up on this edge */
  t9 = 0x181aa8;
L_0x10000600:
  // b97 @0x10000600
  _cse40 = __entry_x25 + 0xf0;
  t83 = (*(uint64_t*)((uint64_t*)(_cse40)));
  _cse41 = __entry_x25 + 0xc8;
  t84 = (*(uint64_t*)((uint64_t*)(_cse41)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t81;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t84;
  _cse42 = __entry_x25 + 0xd8;
  t85 = (*(uint64_t*)((uint64_t*)(_cse42)));
  _cse43 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t85;
  _cse44 = __entry_x25 + 0xe8;
  t86 = (*(uint64_t*)((uint64_t*)(_cse44)));
  _cse45 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t86;
  _cse46 = __entry_x25 + 0xf8;
  t87 = (*(uint64_t*)((uint64_t*)(_cse46)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t87;
  t88 = (*(uint64_t*)((uint64_t*)((t83 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t83)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t88;
  t89 = (*(uint64_t*)((uint64_t*)((t83 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t89;
  t90 = (*(uint64_t*)((uint64_t*)((t83 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t90;
  t91 = (*(uint64_t*)((uint64_t*)((t83 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t91;
  t92 = (*(uint64_t*)((uint64_t*)((t83 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t83 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t92;
  t93 = (*(uint64_t*)((uint64_t*)((t83 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t83 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = t93;
  t94 = (*(uint64_t*)((uint64_t*)((t83 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t83 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse44))) = t94;
  t95 = (*(uint64_t*)((uint64_t*)((t83 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t83 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse46))) = t95;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t83;
  t96 = sub_16e25c(__entry_x27, t3, t4, t5, t6, t7, t8, t9);
  _cse47 = t87 + 0x10;
  t97 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1072 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1070)), const:i64(0x3)), const:i64(0x63000000))");
}
