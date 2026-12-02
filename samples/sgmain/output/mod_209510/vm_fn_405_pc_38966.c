#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_161474(); // 0x161474
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x27;
extern const uint64_t __entry_x28;

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47;
  uint64_t t48, t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59;
  uint64_t t60, t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t87, t88, t89, t90, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29;
  uint64_t _cse30, _cse31, _cse32, _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41;
  uint64_t _cse42, _cse43, _cse44;
  uint8_t t71;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t9 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t9 - 0xc0;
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
  t21 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff40);
  // b1 @0x10000000
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t22 == 0x0) {
    goto L_0x10000020;
  }
  // b2 @0x10000010
  // b4 @0x10000030
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) == 0x0) {
    // b7 @0x10000060
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620986d0;
    t0 = 0x34;
    t1 = 0x19;
    t2 = 0x292;
    goto L_0x10000040;
  }
  // b6 @0x10000050
  // b8 @0x10000070
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t22 + 0x10;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620983c0;
  // b9 @0x10000080
  t38 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  _cse10 = t22 + 0x10;
  _cse9 = t38 | _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse9;
  t39 = sub_16e220(__entry_x27, 0x0, _cse9, t38, _cse9, _cse10, 0x1c, 0x1c);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620983c0;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a3f50;
  // b10 @0x10000090
  _cse11 = __entry_x25 + 0x70;
  t40 = (*(uint64_t*)((uint64_t*)(_cse11)));
  (*(uint64_t*)((uint64_t*)(_cse11))) = t40 - 0xb0;
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t40))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x8)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x18)))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x28)))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t40 + 0x38)))) = t44;
  _cse12 = __entry_x25 + 0xc8;
  t45 = (*(uint64_t*)((uint64_t*)(_cse12)));
  _cse13 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x48)))) = t45;
  _cse14 = __entry_x25 + 0xd8;
  t46 = (*(uint64_t*)((uint64_t*)(_cse14)));
  _cse15 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x58)))) = t46;
  _cse16 = __entry_x25 + 0xe8;
  t47 = (*(uint64_t*)((uint64_t*)(_cse16)));
  _cse17 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x68)))) = t47;
  _cse18 = __entry_x25 + 0xf8;
  t48 = (*(uint64_t*)((uint64_t*)(_cse18)));
  _cse19 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t40 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
  (*(uint64_t*)((uint64_t*)((t40 + 0x78)))) = t48;
  t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse12))) = t49;
  t50 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t50;
  t51 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = t51;
  (*(uint64_t*)((uint64_t*)(_cse19))) = t40;
  (*(uint64_t*)((uint64_t*)(_cse18))) = 0x620983c0;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t52 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50, /*undef*/0x0, /*undef*/0x0, 0x186768);
  // b11 @0x100000a0
  t53 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  if (t53 != 0x0) {
    // b12 @0x100000b0
    // b14 @0x100000d0
    t54 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    t55 = (*(uint64_t*)((uint64_t*)((t53 + t54))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t55;
    // b16 @0x100000f0
    if (t55 != 0x0) {
      // b17 @0x10000100
      // b19 @0x10000120
      t71 = (*(uint8_t*)((uint8_t*)((t55 + 0x28))));
      // b20 @0x10000130
      if (t71 == 0x0) {
        // b21 @0x10000140
        // b23 @0x10000160
        t72 = (*(uint64_t*)((uint64_t*)((t55 + 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t72;
        if (t72 != 0x0) {
          // b25 @0x10000180
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4010;
          // b29 @0x100001c0
          _cse20 = t54 | t72;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse20;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4010;
          t74 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t54, t72, 0x8, _cse20);
          if (t74 == 0x0) {
            // b33 @0x10000200
            _cse21 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
            t77 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse21)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse21;
            __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %501 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%499)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b34 @0x10000210
          t78 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t74)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t74;
          __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %509 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%507)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000190:
          // b26 @0x10000190
          // b30 @0x100001d0
          t75 = (*(uint64_t*)((uint64_t*)((t55 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t75;
          if (t75 == 0x0) {
            goto L_0x10000230;
          }
          // b35 @0x10000220
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4090;
          // b41 @0x10000280
          _cse22 = t54 | t75;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse22;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4090;
          t81 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t54, t75, 0x8, _cse22);
          if (t81 == 0x0) {
            // b44 @0x100002b0
            _cse23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
            t84 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse23)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse23;
            __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %582 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%580)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b45 @0x100002c0
          t85 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t81)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t81;
          __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %590 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%588)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000230:
          // b36 @0x10000230
          // b42 @0x10000290
          t82 = (*(uint64_t*)((uint64_t*)((t55 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t82;
          if (t82 == 0x0) {
            goto L_0x100002e0;
          }
          // b46 @0x100002d0
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4110;
          // b50 @0x10000310
          _cse24 = t54 | t82;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse24;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4110;
          t88 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t54, t82, 0x8, _cse24);
          if (t88 == 0x0) {
            // b51 @0x10000320
            _cse25 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
            t89 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse25)))) << 0x3) + 0x63000000))));
            (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse25;
            __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %640 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%638)), const:i64(0x3)), const:i64(0x63000000))");
          }
          // b52 @0x10000330
          t90 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t88)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t88;
          __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %648 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%646)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100002e0:
          // b47 @0x100002e0
          goto L_0x10000170;
        }
        goto L_0x10000190;
      }
      // b22 @0x10000150
L_0x10000170:
      // b24 @0x10000170
      t73 = (*(uint64_t*)((uint64_t*)((t55 + 0x30))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t73;
      if (t73 != 0x0) {
        // b27 @0x100001a0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4190;
        // b31 @0x100001e0
        _cse26 = t54 | t73;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = _cse26;
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4190;
        t76 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x0, t54, t73, 0x8, _cse26);
        if (t76 == 0x0) {
          // b37 @0x10000240
          _cse27 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x20;
          t79 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse27)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse27;
          __xdec_unimplemented("unresolved indirect branch at 0x18f34c to %521 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%519)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b38 @0x10000250
        t80 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t76)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t76;
        __xdec_unimplemented("unresolved indirect branch at 0x18f334 to %529 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%527)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100001b0:
        // b28 @0x100001b0
        // b32 @0x100001f0
        if (t55 == 0x0) {
          goto L_0x10000270;
        }
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4200;
        // b43 @0x100002a0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620a4200;
        t83 = sub_161474(__entry_x28, __entry_x27, 0x1, 0x30, t55, 0x8, 0x8, 0x11);
        if (t83 == 0x0) {
          // b48 @0x100002f0
          _cse28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) + 0x10;
          t86 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
          __xdec_unimplemented("unresolved indirect branch at 0x18c8b4 to %602 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%600)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b49 @0x10000300
        t87 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(t83)))) << 0x3) + 0x63000000))));
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = t83;
        __xdec_unimplemented("unresolved indirect branch at 0x18c89c to %610 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%608)), const:i64(0x3)), const:i64(0x63000000))");
L_0x10000270:
        // b40 @0x10000270
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4220;
        t3 = 0x19;
        t4 = 0x4;
        t5 = t55;
        t6 = 0x8;
        t7 = 0x8;
        t8 = 0x1e3;
        goto L_0x100000e0;
      }
      goto L_0x100001b0;
    }
    // b18 @0x10000110
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4220;
    t3 = t54;
    t4 = 0x29;
    t5 = 0x0; /* t5: never set up on this edge */
    t6 = 0x8;
    t7 = 0x0; /* t7: never set up on this edge */
    t8 = 0x1f9;
    goto L_0x100000e0;
  }
  goto L_0x100000c0;
L_0x10000020:
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620986d0;
  t0 = 0x36;
  t1 = 0x18;
  t2 = 0x181aa8;
L_0x10000040:
  // b5 @0x10000040
  _cse29 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse29)));
  _cse30 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse30)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t22;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse31 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse31)));
  _cse32 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse32)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse33 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse33)));
  _cse34 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse34)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse35 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse35)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t27;
  t28 = (*(uint64_t*)((uint64_t*)((t23 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t23)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t28;
  t29 = (*(uint64_t*)((uint64_t*)((t23 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t29;
  t30 = (*(uint64_t*)((uint64_t*)((t23 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t30;
  t31 = (*(uint64_t*)((uint64_t*)((t23 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t31;
  t32 = (*(uint64_t*)((uint64_t*)((t23 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse30))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse32))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse31))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse34))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse33))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse29))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse35))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t36 = sub_16e25c(__entry_x27, /*undef*/0x0, 0x0, t0, /*undef*/0x0, t1, /*undef*/0x0, t2);
  _cse36 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse36)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse36;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %171 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%169)), const:i64(0x3)), const:i64(0x63000000))");
L_0x100000c0:
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620a4220;
  t3 = 0x0; /* t3: never set up on this edge */
  t4 = 0x2c;
  t5 = 0x0; /* t5: never set up on this edge */
  t6 = 0x18;
  t7 = 0x0; /* t7: never set up on this edge */
  t8 = 0x181aa8;
L_0x100000e0:
  // b15 @0x100000e0
  _cse37 = __entry_x25 + 0xf0;
  t56 = (*(uint64_t*)((uint64_t*)(_cse37)));
  _cse38 = __entry_x25 + 0xc8;
  t57 = (*(uint64_t*)((uint64_t*)(_cse38)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t53;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t57;
  _cse39 = __entry_x25 + 0xd8;
  t58 = (*(uint64_t*)((uint64_t*)(_cse39)));
  _cse40 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse40)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t58;
  _cse41 = __entry_x25 + 0xe8;
  t59 = (*(uint64_t*)((uint64_t*)(_cse41)));
  _cse42 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse42)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t59;
  _cse43 = __entry_x25 + 0xf8;
  t60 = (*(uint64_t*)((uint64_t*)(_cse43)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t60;
  t61 = (*(uint64_t*)((uint64_t*)((t56 + 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t56)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t61;
  t62 = (*(uint64_t*)((uint64_t*)((t56 + 0x18))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x10))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t62;
  t63 = (*(uint64_t*)((uint64_t*)((t56 + 0x28))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x20))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t63;
  t64 = (*(uint64_t*)((uint64_t*)((t56 + 0x38))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x30))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t64;
  t65 = (*(uint64_t*)((uint64_t*)((t56 + 0x48))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t56 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse38))) = t65;
  t66 = (*(uint64_t*)((uint64_t*)((t56 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t56 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse39))) = t66;
  t67 = (*(uint64_t*)((uint64_t*)((t56 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse42))) = (*(uint64_t*)((uint64_t*)((t56 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse41))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((t56 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse37))) = (*(uint64_t*)((uint64_t*)((t56 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse43))) = t68;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t56;
  t69 = sub_16e25c(__entry_x27, t3, 0x0, t4, t5, t6, t7, t8);
  _cse44 = t60 + 0x10;
  t70 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse44)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse44;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %379 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%377)), const:i64(0x3)), const:i64(0x63000000))");
}
