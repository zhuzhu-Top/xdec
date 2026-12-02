#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_1618dc(); // 0x1618dc
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t43, t44, t45, t46, t47, t48, t49;
  uint64_t t50, t51, t53, t54, t55, t56, t57, t59, t60, t61, t62, t63;
  uint64_t t64, t65, t66, t67, t68, t69, t70, t71, t72, t73, t74, t76;
  uint64_t t77, t79, t80, t81, t82, t83, t84, t85, t86, t87, t88, t89;
  uint64_t t90, t91, t92, t93, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7;
  uint64_t _cse8, _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse20, _cse21, _cse22, _cse23, _cse24;
  uint64_t _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33;
  uint32_t t25, t42, t52, t58, _cse15, _cse16, _cse17, _cse18, _cse19;
  uint8_t t75, t78;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t11 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t11 - 0xe0;
  t12 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t11))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x8)))) = t12;
  t13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x18)))) = t13;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x28)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t11 + 0x38)))) = t15;
  _cse1 = __entry_x25 + 0xc8;
  t16 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x48)))) = t16;
  _cse3 = __entry_x25 + 0xd8;
  t17 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x58)))) = t17;
  _cse5 = __entry_x25 + 0xe8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x68)))) = t18;
  _cse7 = __entry_x25 + 0xf8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t11 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t11 + 0x78)))) = t19;
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t20;
  t21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t22;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t11;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t23 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff20);
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043970;
  // b1 @0x10000000
  /* 4 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t24 = sub_16e2dc(__entry_x26, __entry_x27, 0x1597c, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t24;
  // b2 @0x10000010
  t25 = (*(uint32_t*)((uint32_t*)((t24 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t25;
  // b3 @0x10000020
  if (t25 == 0xffffffff) {
    goto L_0x10000030;
  }
  // b5 @0x10000040
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620439e0;
  // b7 @0x10000060
  t27 = sub_16e2dc(__entry_x26, __entry_x27, 0x15980, (uint64_t)(t25), 0x19, 0x4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t27;
  // b9 @0x10000080
  t41 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t42 = (*(uint32_t*)((uint32_t*)((t27 + t41))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t42;
  // b11 @0x100000a0
  if (t42 != 0xffffffff) {
    goto L_0x100000d0;
  }
  // b13 @0x100000c0
  // b16 @0x100000f0
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint32_t*)((uint32_t*)((t44 - 0x4)))) = (uint32_t)(t41);
  // b19 @0x10000120
  (*(uint64_t*)((uint64_t*)((t44 - 0x30)))) = t41;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043a50;
  // b24 @0x10000170
  t48 = sub_16e2dc(__entry_x26, __entry_x27, 0x154c5, 0x21b, 0x19, 0xfffffffffffffffc, t44, 0x1e);
  // b27 @0x100001a0
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t51 - 0x28)))) = t48;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = 0x1;
  // b30 @0x100001d0
  (*(uint64_t*)((uint64_t*)((t51 - 0x20)))) = 0x1;
  t55 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((t51 - 0x18)))) = t55;
  (*(uint64_t*)((uint64_t*)((t51 - 0x10)))) = t55;
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x20;
  // b38 @0x10000250
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = 0xc;
  // b43 @0x100002a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = 0x0;
  // b49 @0x10000300
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t51 - 0x30;
  // b54 @0x10000350
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51 - 0x4;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043b10;
  // b57 @0x10000380
  _cse9 = t55 | 0x1;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62043b10;
  t67 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t55, 0x18f2dc, 0x1e, _cse9);
  if (t67 == 0x0) {
    // b60 @0x100003b0
    _cse10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t69 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse10)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse10;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %625 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%623)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b61 @0x100003c0
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t67)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t67;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %633 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%631)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000d0:
  // b14 @0x100000d0
  // b17 @0x10000100
  if ((int32_t)(t42) > 0x0) {
    goto L_0x10000140;
  }
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043b90;
  // b25 @0x10000180
  t49 = sub_16e2dc(__entry_x26, __entry_x27, 0x15978, 0x21b, 0x19, 0x16);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t49;
  // b28 @0x100001b0
  t52 = (*(uint32_t*)((uint32_t*)((t49 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t52;
  // b31 @0x100001e0
  if (t52 != 0xffffffff) {
    goto L_0x10000220;
  }
  // b34 @0x10000210
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043be0;
  // b39 @0x10000260
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62043be0;
  t56 = sub_161474(__entry_x28, __entry_x27, 0x18, (uint64_t)(t52), 0x8, 0x187, 0x18c870);
  if (t56 == 0x0) {
    // b44 @0x100002b0
    _cse11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t59 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse11)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse11;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %452 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%450)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b45 @0x100002c0
  t60 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t56)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t56;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %460 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%458)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000220:
  // b35 @0x10000220
  // b40 @0x10000270
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043c10;
  // b46 @0x100002d0
  t61 = sub_16e2dc(__entry_x26, __entry_x27, 0x15add, 0x18, 0x8, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t62 | t61;
  // b50 @0x10000310
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) & 0xff;
  // b55 @0x10000360
  t66 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t62 | t66;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043c60;
  // b58 @0x10000390
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62043c60;
  _cse12 = __entry_x25 + 0xc8;
  t68 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse12))) + t62, (*(uint64_t*)((uint64_t*)(_cse12))), 0x0, t62, t66, 0x221);
  if (t68 == 0x0) {
    // b62 @0x100003d0
    _cse13 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t71 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse13)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse13;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %643 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%641)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b63 @0x100003e0
  t72 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t68)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t68;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %651 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%649)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000140:
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043d00;
  // b26 @0x10000190
  t50 = sub_16e2dc(__entry_x26, __entry_x27, 0x19954, (uint64_t)(t42), 0x17a1f4, 0x16);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t50;
  // b29 @0x100001c0
  t53 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t54 = (*(uint64_t*)((uint64_t*)((t50 + t53))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t54;
  // b32 @0x100001f0
  if (t54 != 0x0) {
    goto L_0x10000240;
  }
  // b36 @0x10000230
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043d50;
  // b41 @0x10000280
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t57 = sub_16e2dc(__entry_x26, __entry_x27, 0x15b04, /*undef*/0x0, /*undef*/0x0, 0x17a1f4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t57;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043d70;
  // b47 @0x100002e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62043d70;
  /* 2 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t63 = sub_161474(__entry_x28, __entry_x27, 0x7, /*undef*/0x0, /*undef*/0x0, 0x11);
  if (t63 == 0x0) {
    // b51 @0x10000320
    _cse14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t64 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse14)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse14;
    __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %526 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%524)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b52 @0x10000330
  t65 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t63)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t63;
  __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %534 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%532)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000240:
  // b37 @0x10000240
  // b42 @0x10000290
  t58 = (*(uint32_t*)((uint32_t*)((t54 + t53))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t58;
  // b48 @0x100002f0
  // b53 @0x10000340
  // b56 @0x10000370
  // b59 @0x100003a0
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
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (uint64_t)((t58 >> 0x15)) & 0x40;
  // b78 @0x100004d0
  _cse15 = (uint32_t)(((uint64_t)(t58) & 0xff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((((((uint64_t)((_cse15 >> 0x2)) & 0x1) | ((uint64_t)((_cse15 >> 0x4)) & 0x2)) | ((uint64_t)((t58 >> 0x8)) & 0x4)) | ((uint64_t)((t58 >> 0xb)) & 0x8)) | ((uint64_t)((t58 >> 0xf)) & 0x10)) | ((uint64_t)((t58 >> 0x12)) & 0x20)) | ((uint64_t)((t58 >> 0x15)) & 0x40);
  // b79 @0x100004e0
  if ((int32_t)(t58) <= (int32_t)(0xffffffff)) {
    // b80 @0x100004f0
    // b82 @0x10000510
    _cse16 = (uint32_t)(((uint64_t)(t58) & 0xff));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = ((((((((uint64_t)((_cse16 >> 0x2)) & 0x1) | ((uint64_t)((_cse16 >> 0x4)) & 0x2)) | ((uint64_t)((t58 >> 0x8)) & 0x4)) | ((uint64_t)((t58 >> 0xb)) & 0x8)) | ((uint64_t)((t58 >> 0xf)) & 0x10)) | ((uint64_t)((t58 >> 0x12)) & 0x20)) | ((uint64_t)((t58 >> 0x15)) & 0x40)) | 0xffffffffffffff80;
    // b84 @0x10000530
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043fa0;
    t0 = 0x23f;
    _cse17 = (uint32_t)(((uint64_t)(t58) & 0xff));
    t1 = (((((((uint64_t)((_cse17 >> 0x2)) & 0x1) | ((uint64_t)((_cse17 >> 0x4)) & 0x2)) | ((uint64_t)((t58 >> 0x8)) & 0x4)) | ((uint64_t)((t58 >> 0xb)) & 0x8)) | ((uint64_t)((t58 >> 0xf)) & 0x10)) | ((uint64_t)((t58 >> 0x12)) & 0x20)) | ((uint64_t)((t58 >> 0x15)) & 0x40);
    t2 = 0x1b;
    t3 = 0x5;
    t4 = 0x18ac04;
L_0x10000550:
    // b86 @0x10000550
    t73 = sub_16e2dc(__entry_x26, __entry_x27, 0x19964, t0, t1, t2, t3, t4);
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t73;
    // b88 @0x10000570
    t74 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t75 = (*(uint8_t*)((uint8_t*)((t73 + t74))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t75;
    // b91 @0x100005a0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) + t74))));
    // b93 @0x100005c0
    t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t76 & 0xff;
    // b95 @0x100005e0
    if ((uint32_t)((t76 & 0xff)) >= (uint32_t)(t75)) {
      // b98 @0x10000610
      // b101 @0x10000640
      if (t75 == 0x0) {
        // b105 @0x10000680
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620440a0;
        t7 = 0x6;
        t8 = 0x0;
        t9 = 0x17a1f4;
        t10 = 0x1d;
        goto L_0x100006d0;
      }
      // b104 @0x10000670
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044060;
      // b109 @0x100006c0
      t85 = sub_16e2dc(__entry_x26, __entry_x27, 0x1995c, (uint64_t)(t75), 0x0, 0x5, 0x1d);
      // b111 @0x100006e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (*(uint64_t*)((uint64_t*)((t85 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
      // b113 @0x10000700
      t5 = 0x5;
      t6 = 0x0; /* t6: never set up on this edge */
      goto L_0x10000720;
    }
    // b97 @0x10000600
    // b100 @0x10000630
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t74;
    // b103 @0x10000660
    (*(uint8_t*)((uint8_t*)((t73 + t74)))) = (uint8_t)(t74);
    // b108 @0x100006b0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620440a0;
    t7 = t73;
    t8 = 0x2;
    t9 = 0x0;
    t10 = 0x7;
L_0x100006d0:
    // b110 @0x100006d0
    t86 = sub_16e2dc(__entry_x26, __entry_x27, 0x1995c, t7, t8, t9, t10);
    // b112 @0x100006f0
    t87 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    (*(uint64_t*)((uint64_t*)((t86 + t87)))) = t88;
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t87;
    t5 = t88;
    t6 = 0x0;
L_0x10000720:
    // b115 @0x10000720
    t89 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
    if ((uint32_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))))) < (uint32_t)(t89)) {
      // b116 @0x10000730
      // b118 @0x10000750
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0x61f5;
      // b119 @0x10000760
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0x7fffffff;
      goto L_0x10000770;
    } else {
      // b117 @0x10000740
      goto L_0x100005b0;
    }
  }
  // b81 @0x10000500
  // b83 @0x10000520
  _cse18 = (uint32_t)(((uint64_t)(t58) & 0xff));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = ((((((((uint64_t)((_cse18 >> 0x2)) & 0x1) | ((uint64_t)((_cse18 >> 0x4)) & 0x2)) | ((uint64_t)((t58 >> 0x8)) & 0x4)) | ((uint64_t)((t58 >> 0xb)) & 0x8)) | ((uint64_t)((t58 >> 0xf)) & 0x10)) | ((uint64_t)((t58 >> 0x12)) & 0x20)) | ((uint64_t)((t58 >> 0x15)) & 0x40)) & 0xff;
  // b85 @0x10000540
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t53;
  // b87 @0x10000560
  _cse19 = (uint32_t)(((uint64_t)(t58) & 0xff));
  if ((uint32_t)((((((((((uint64_t)((_cse19 >> 0x2)) & 0x1) | ((uint64_t)((_cse19 >> 0x4)) & 0x2)) | ((uint64_t)((t58 >> 0x8)) & 0x4)) | ((uint64_t)((t58 >> 0xb)) & 0x8)) | ((uint64_t)((t58 >> 0xf)) & 0x10)) | ((uint64_t)((t58 >> 0x12)) & 0x20)) | ((uint64_t)((t58 >> 0x15)) & 0x40)) & 0xff)) != 0x0) {
    // b89 @0x10000580
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62043fa0;
    t0 = 0x173;
    t1 = 0x0;
    t2 = 0x0;
    t3 = 0x1c;
    t4 = 0x1c;
    goto L_0x10000550;
  }
  // b90 @0x10000590
  t5 = 0x1c;
  t6 = 0x1c;
L_0x100005b0:
  // b92 @0x100005b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + 0x18))));
  // b94 @0x100005d0
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  t78 = (*(uint8_t*)((uint8_t*)((t77 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t78;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044250;
  // b96 @0x100005f0
  t79 = sub_16e2dc(__entry_x26, __entry_x27, 0x15add, (uint64_t)(t78), t77, 0x21c, t5, t6);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t79;
  t80 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = t80 | t79;
  // b99 @0x10000620
  t81 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80 | t81;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x62044290;
  // b102 @0x10000650
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x62044290;
  _cse20 = __entry_x25 + 0xd8;
  t82 = sub_1618dc(__entry_x28, __entry_x27, (*(uint64_t*)((uint64_t*)(_cse20))) + t80, (*(uint64_t*)((uint64_t*)(_cse20))), 0x0, t80, t81, 0x6);
  if (t82 == 0x0) {
    // b106 @0x10000690
    _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
    t83 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
    __xdec_unimplemented("unresolved indirect branch at 0x16fac4 to %936 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%934)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b107 @0x100006a0
  t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t82)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t82;
  __xdec_unimplemented("unresolved indirect branch at 0x16faac to %944 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%942)), const:i64(0x3)), const:i64(0x63000000))");
  while (true) {
L_0x10000770:
    // b120 @0x10000770
    // b121 @0x10000780
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = 0x0;
    // b122 @0x10000790
    t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
    // b123 @0x100007a0
    // b124 @0x100007b0
    _cse22 = __entry_x25 + 0x10;
    t91 = (*(uint64_t*)((uint64_t*)(_cse22)));
    (*(uint64_t*)((uint64_t*)(_cse22))) = t91 + 0x1;
    // b125 @0x100007c0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (t91 + 0x1) & 0xff;
    // b126 @0x100007d0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = ((t90 * 0xdd08cee9) + 0x61f5) & 0x7fffffff;
    // b127 @0x100007e0
    if ((uint32_t)(t89) <= (uint32_t)(((t91 + 0x1) & 0xff))) {
      // b128 @0x100007f0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620441f0;
      // b130 @0x10000810
      _cse23 = t91 + 0x1;
      t92 = sub_16e2dc(__entry_x26, __entry_x27, 0x1995c, _cse23 & 0xffffffff, 0x17a1f4, _cse23 & 0xff, 0x5, 0x19);
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t92;
      // b131 @0x10000820
      t93 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
      (*(uint64_t*)((uint64_t*)((t92 + t93)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      // b132 @0x10000830
      (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) + t93)))) = (uint8_t)((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))));
      t5 = 0x1c;
      t6 = 0x0;
      goto L_0x100005b0;
    } else {
      // b129 @0x10000800
      continue;
    }
  }
L_0x10000030:
  // b4 @0x10000030
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620439c0;
  // b6 @0x10000050
  t26 = sub_16e220(__entry_x27, 0xffffffffffffffff, 0x182308, (uint64_t)(t25), 0x19, 0x187, 0x170cd4);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620439c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d8a0;
  // b8 @0x10000070
  _cse24 = __entry_x25 + 0x70;
  t28 = (*(uint64_t*)((uint64_t*)(_cse24)));
  (*(uint64_t*)((uint64_t*)(_cse24))) = t28 - 0xc0;
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x8)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x18)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x28)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t28 + 0x38)))) = t32;
  _cse25 = __entry_x25 + 0xc8;
  t33 = (*(uint64_t*)((uint64_t*)(_cse25)));
  _cse26 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x48)))) = t33;
  _cse27 = __entry_x25 + 0xd8;
  t34 = (*(uint64_t*)((uint64_t*)(_cse27)));
  _cse28 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x58)))) = t34;
  _cse29 = __entry_x25 + 0xe8;
  t35 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x68)))) = t35;
  _cse31 = __entry_x25 + 0xf8;
  t36 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t28 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((t28 + 0x78)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse25))) = t37;
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse27))) = t38;
  t39 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = t39;
  (*(uint64_t*)((uint64_t*)(_cse32))) = t28;
  (*(uint64_t*)((uint64_t*)(_cse31))) = 0x620439c0;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t40 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff40);
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = 0xac;
  // b12 @0x100000b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = 0x0;
  t43 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) + 0xb0)))) = t43;
  // b15 @0x100000e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6204d900;
  // b18 @0x10000110
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t43;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6204d900;
  t45 = sub_161474(__entry_x28, __entry_x27, 0x1d, 0x0, t43, t43, 0x0, t43);
  if (t45 == 0x0) {
    // b22 @0x10000150
    _cse33 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
    t46 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse33)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse33;
    __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %307 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%305)), const:i64(0x3)), const:i64(0x63000000))");
  }
  // b23 @0x10000160
  t47 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t45)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t45;
  __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %315 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%313)), const:i64(0x3)), const:i64(0x63000000))");
}
