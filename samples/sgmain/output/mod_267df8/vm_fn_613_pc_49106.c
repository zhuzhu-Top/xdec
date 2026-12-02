#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t sub_16e220(); // 0x16e220
uint64_t sub_16e23c(); // 0x16e23c
uint64_t sub_16e25c(); // 0x16e25c
uint64_t sub_16e2dc(); // 0x16e2dc
extern const uint64_t __entry_x24;
extern const uint64_t __entry_x25;
extern const uint64_t __entry_x26;
extern const uint64_t __entry_x27;
#include "xdec_helpers.h"

void sub_186768(uint64_t arg1 /* unused */, uint64_t arg2) {
  uint64_t t0, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11;
  uint64_t t12, t13, t14, t15, t16, t17, t18, t19, t20, t21, t22, t23;
  uint64_t t24, t25, t26, t27, t28, t29, t30, t31, t32, t33, t34, t35;
  uint64_t t36, t37, t38, t39, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, _cse0, _cse1, _cse2, _cse3, _cse4, _cse5;
  uint64_t _cse6, _cse7, _cse8, _cse10, _cse9, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17;
  uint64_t _cse18, _cse19, _cse20, _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse37;
  uint64_t _cse38, _cse36, _cse35, _cse39, _cse34, _cse33, _cse32, _cse40, _cse31, _cse30, _cse29, _cse49;
  uint64_t _cse50, _cse48, _cse47, _cse51, _cse46, _cse45, _cse44, _cse52, _cse43, _cse42, _cse41, _cse61;
  uint64_t _cse62, _cse60, _cse59, _cse63, _cse58, _cse57, _cse56, _cse64, _cse55, _cse54, _cse53, _cse73;
  uint64_t _cse74, _cse72, _cse71, _cse75, _cse70, _cse69, _cse68, _cse76, _cse67, _cse66, _cse65, _cse85;
  uint64_t _cse86, _cse84, _cse83, _cse87, _cse82, _cse81, _cse80, _cse88, _cse79, _cse78, _cse77, _cse89;
  uint64_t _cse91, _cse101, _cse102, _cse100, _cse99, _cse103, _cse98, _cse97, _cse96, _cse104, _cse95, _cse94;
  uint64_t _cse93, _cse105, _cse92, _cse90, _cse106, _cse107, _cse108, _cse109, _cse110, _cse111, _cse112, _cse113;
  uint64_t _cse114;
  uint16_t t40;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t7 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t7 - 0xd0;
  t8 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x8)))) = t8;
  t9 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x18)))) = t9;
  t10 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x28)))) = t10;
  t11 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t7 + 0x38)))) = t11;
  _cse1 = __entry_x25 + 0xc8;
  t12 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x48)))) = t12;
  _cse3 = __entry_x25 + 0xd8;
  t13 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x58)))) = t13;
  _cse5 = __entry_x25 + 0xe8;
  t14 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x68)))) = t14;
  _cse7 = __entry_x25 + 0xf8;
  t15 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t7 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t7 + 0x78)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t17;
  t18 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t18;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t7;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t19 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff30);
  // b1 @0x10000000
  t20 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  (*(uint64_t*)((uint64_t*)((t20 - 0x8)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
  // b2 @0x10000010
  t21 = (*(uint64_t*)((uint64_t*)((t20 - 0x8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t21;
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t21 >> 0x34;
  // b4 @0x10000030
  // b5 @0x10000040
  if (0x7fe <= ((t21 >> 0x34) - 0x1)) {
    // b6 @0x10000050
    // b8 @0x10000070
    // b10 @0x10000090
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x8000000000000000;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8000000000000000;
    // b12 @0x100000b0
    if (t21 == 0x8000000000000000) {
      // b15 @0x100000e0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0660;
      t0 = t21;
      _cse10 = t21 >> 0x34;
      _cse9 = _cse10 - 0x1;
      t1 = _cse9;
      t2 = 0x1a;
      t3 = 0x187594;
      t4 = _cse9;
      t5 = 0x18;
      t6 = 0x0;
      goto L_0x10000110;
    }
    // b14 @0x100000d0
    // b17 @0x10000100
    if (t21 != 0x0) {
      // b20 @0x10000130
      // b23 @0x10000160
      // b25 @0x10000180
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = 0x7ff0000000000000;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x7ff0000000000000;
      // b27 @0x100001a0
      if (t21 != 0x7ff0000000000000) {
        // b29 @0x100001c0
        // b32 @0x100001f0
        // b34 @0x10000210
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x7ff0000000000001;
        // b36 @0x10000230
        if (0x7ff0000000000001 <= t21) {
          // b38 @0x10000250
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bff00;
          // b41 @0x10000280
          t42 = sub_16e220(__entry_x27, 0x18, 0x0, 0x1a, 0x7ff0000000000000, 0x19, 0x19, 0x1);
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x620bff00;
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0670;
          // b44 @0x100002b0
          _cse11 = __entry_x25 + 0x70;
          t45 = (*(uint64_t*)((uint64_t*)(_cse11)));
          (*(uint64_t*)((uint64_t*)(_cse11))) = t45 - 0x80;
          t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
          (*(uint64_t*)((uint64_t*)(t45))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
          (*(uint64_t*)((uint64_t*)((t45 + 0x8)))) = t46;
          t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
          (*(uint64_t*)((uint64_t*)((t45 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
          (*(uint64_t*)((uint64_t*)((t45 + 0x18)))) = t47;
          t48 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
          (*(uint64_t*)((uint64_t*)((t45 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
          (*(uint64_t*)((uint64_t*)((t45 + 0x28)))) = t48;
          t49 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
          (*(uint64_t*)((uint64_t*)((t45 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
          (*(uint64_t*)((uint64_t*)((t45 + 0x38)))) = t49;
          _cse12 = __entry_x25 + 0xc8;
          t50 = (*(uint64_t*)((uint64_t*)(_cse12)));
          _cse13 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((t45 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse13)));
          (*(uint64_t*)((uint64_t*)((t45 + 0x48)))) = t50;
          _cse14 = __entry_x25 + 0xd8;
          t51 = (*(uint64_t*)((uint64_t*)(_cse14)));
          _cse15 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((t45 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse15)));
          (*(uint64_t*)((uint64_t*)((t45 + 0x58)))) = t51;
          _cse16 = __entry_x25 + 0xe8;
          t52 = (*(uint64_t*)((uint64_t*)(_cse16)));
          _cse17 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((t45 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse17)));
          (*(uint64_t*)((uint64_t*)((t45 + 0x68)))) = t52;
          _cse18 = __entry_x25 + 0xf8;
          t53 = (*(uint64_t*)((uint64_t*)(_cse18)));
          _cse19 = __entry_x25 + 0xf0;
          (*(uint64_t*)((uint64_t*)((t45 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse19)));
          (*(uint64_t*)((uint64_t*)((t45 + 0x78)))) = t53;
          t54 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse12))) = t54;
          t55 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse15))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse14))) = t55;
          t56 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse17))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse16))) = t56;
          (*(uint64_t*)((uint64_t*)(_cse19))) = t45;
          (*(uint64_t*)((uint64_t*)(_cse18))) = 0x620bff00;
          /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t57 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
          // b47 @0x100002e0
          (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fsub64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
          // b50 @0x10000310
          (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fdiv64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24))))))))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c06a0;
          // b53 @0x10000340
          _cse20 = __entry_x25 + 0xf0;
          t60 = (*(uint64_t*)((uint64_t*)(_cse20)));
          _cse21 = __entry_x25 + 0xc8;
          t61 = (*(uint64_t*)((uint64_t*)(_cse21)));
          _cse22 = __entry_x25 + 0xc0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t61;
          _cse23 = __entry_x25 + 0xd8;
          t62 = (*(uint64_t*)((uint64_t*)(_cse23)));
          _cse24 = __entry_x25 + 0xd0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse24)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t62;
          _cse25 = __entry_x25 + 0xe8;
          t63 = (*(uint64_t*)((uint64_t*)(_cse25)));
          _cse26 = __entry_x25 + 0xe0;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t63;
          _cse27 = __entry_x25 + 0xf8;
          t64 = (*(uint64_t*)((uint64_t*)(_cse27)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t64;
          t65 = (*(uint64_t*)((uint64_t*)((t60 + 0x8))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t60)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t65;
          t66 = (*(uint64_t*)((uint64_t*)((t60 + 0x18))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x10))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t66;
          t67 = (*(uint64_t*)((uint64_t*)((t60 + 0x28))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x20))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t67;
          t68 = (*(uint64_t*)((uint64_t*)((t60 + 0x38))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t60 + 0x30))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t68;
          t69 = (*(uint64_t*)((uint64_t*)((t60 + 0x48))));
          (*(uint64_t*)((uint64_t*)(_cse22))) = (*(uint64_t*)((uint64_t*)((t60 + 0x40))));
          (*(uint64_t*)((uint64_t*)(_cse21))) = t69;
          t70 = (*(uint64_t*)((uint64_t*)((t60 + 0x58))));
          (*(uint64_t*)((uint64_t*)(_cse24))) = (*(uint64_t*)((uint64_t*)((t60 + 0x50))));
          (*(uint64_t*)((uint64_t*)(_cse23))) = t70;
          t71 = (*(uint64_t*)((uint64_t*)((t60 + 0x68))));
          (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t60 + 0x60))));
          (*(uint64_t*)((uint64_t*)(_cse25))) = t71;
          t72 = (*(uint64_t*)((uint64_t*)((t60 + 0x78))));
          (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((t60 + 0x70))));
          (*(uint64_t*)((uint64_t*)(_cse27))) = t72;
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t60;
          /* 3 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
          t73 = sub_16e25c(__entry_x27, 0x249, 0x187594, /*undef*/0x0, 0x0, /*undef*/0x0, /*undef*/0x0, 0x171610);
          _cse28 = t64 + 0x10;
          t74 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse28)))) << 0x3) + 0x63000000))));
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse28;
          __xdec_unimplemented("unresolved indirect branch at 0x187614 to %654 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%652)), const:i64(0x3)), const:i64(0x63000000))");
        }
        // b39 @0x10000260
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620bff20;
        // b42 @0x10000290
        t43 = sub_16e2dc(__entry_x26, __entry_x27, 0x42aac, 0x1a, 0x21b, 0x19, 0x19, 0x1);
        // b45 @0x100002c0
        (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t43 + (*(uint64_t*)((uint64_t*)(__entry_x25)))))));
        // b48 @0x100002f0
        (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fmul64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
        // b51 @0x10000320
        t59 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
        (*(uint64_t*)((uint64_t*)((t59 - 0x10)))) = (uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))));
        // b54 @0x10000350
        t75 = (*(uint64_t*)((uint64_t*)((t59 - 0x10))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t75;
        // b56 @0x10000370
        // b58 @0x10000390
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t75 >> 0x34) - 0x34;
        goto L_0x10000080;
      }
      // b30 @0x100001d0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0660;
      t0 = t21;
      t1 = 0x0;
      t2 = 0x1a;
      t3 = 0x187594;
      t4 = 0x19;
      t5 = 0x18;
      t6 = 0x0;
      goto L_0x10000110;
    }
    // b21 @0x10000140
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0660;
    t0 = t21;
    t1 = 0x0;
    t2 = 0x86;
    t3 = 0x8000000000000000;
    t4 = 0x19;
    t5 = 0x18;
    t6 = 0x0;
    goto L_0x10000110;
  }
  // b7 @0x10000060
L_0x10000080:
  // b9 @0x10000080
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b11 @0x100000a0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = 0x0;
  // b13 @0x100000c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = 0x8000000000000000;
  // b16 @0x100000f0
  // b19 @0x10000120
  t38 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b22 @0x10000150
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((t22 << 0xb) | 0x8000000000000000) >> (t38 & 0x1);
  // b24 @0x10000170
  // b26 @0x10000190
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1ff8000000000000;
  // b28 @0x100001b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t38 << 0x33) + 0x1ff8000000000000;
  // b31 @0x100001e0
  // b33 @0x10000200
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = (t22 >> 0x2d) & 0xfe;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c00a0;
  // b35 @0x10000220
  t39 = sub_16e2dc(__entry_x26, __entry_x27, 0x3b9a6, 0x1d, 0x19, t22 >> 0x2d, 0xfe, 0x21b);
  // b37 @0x10000240
  t40 = (*(uint16_t*)((uint16_t*)((t39 + (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))))))));
  // b40 @0x10000270
  t41 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  // b43 @0x100002a0
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b46 @0x100002d0
  // b49 @0x10000300
  t58 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  // b52 @0x10000330
  // b55 @0x10000360
  // b57 @0x10000380
  // b59 @0x100003a0
  // b60 @0x100003b0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = 0xc0000000;
  // b61 @0x100003c0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = 0x0;
  // b62 @0x100003d0
  // b63 @0x100003e0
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
  // b78 @0x100004d0
  // b79 @0x100004e0
  // b80 @0x100004f0
  // b81 @0x10000500
  // b82 @0x10000510
  // b83 @0x10000520
  // b84 @0x10000530
  // b85 @0x10000540
  // b86 @0x10000550
  // b87 @0x10000560
  // b88 @0x10000570
  // b89 @0x10000580
  // b90 @0x10000590
  // b91 @0x100005a0
  // b92 @0x100005b0
  // b93 @0x100005c0
  // b94 @0x100005d0
  // b95 @0x100005e0
  // b96 @0x100005f0
  // b97 @0x10000600
  // b98 @0x10000610
  // b99 @0x10000620
  // b100 @0x10000630
  // b101 @0x10000640
  // b102 @0x10000650
  // b103 @0x10000660
  // b104 @0x10000670
  // b105 @0x10000680
  // b106 @0x10000690
  // b107 @0x100006a0
  // b108 @0x100006b0
  // b109 @0x100006c0
  // b110 @0x100006d0
  _cse37 = t58 >> 0x20;
  _cse38 = (uint64_t)(t40) << 0x10;
  _cse36 = (_cse37 * _cse38) >> 0x20;
  _cse35 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse36 * _cse38) >> 0x20)))) & 0xffffffff;
  _cse39 = ((_cse35 * _cse38) >> 0x1f) & 0xfffffffe;
  _cse34 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse35 * _cse36) >> 0x1f) & 0xfffffffe) * _cse39) >> 0x20)))) & 0xffffffff) * _cse39) >> 0x1f) & 0xfffffffe;
  _cse33 = ((_cse34 * (t58 & 0xfffffc00)) >> 0x20) + (_cse34 * _cse37);
  _cse32 = _cse33 >> 0x20;
  _cse40 = (uint64_t)((uint32_t)(_cse33)) & 0xffffffff;
  _cse31 = (t41 | 0xc000000000000000) - ((_cse32 * _cse34) + ((_cse40 * _cse34) >> 0x20));
  _cse30 = _cse31 >> 0x20;
  _cse29 = ((((_cse30 * _cse32) + ((((uint64_t)((uint32_t)(_cse31)) & 0xffffffff) * _cse32) >> 0x20)) + ((_cse30 * _cse40) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (_cse29 + (((_cse29 * _cse29) - (t58 << 0x2a)) + _cse29)) + 0x1;
  // b111 @0x100006e0
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  // b112 @0x100006f0
  _cse49 = t58 >> 0x20;
  _cse50 = (uint64_t)(t40) << 0x10;
  _cse48 = (_cse49 * _cse50) >> 0x20;
  _cse47 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse48 * _cse50) >> 0x20)))) & 0xffffffff;
  _cse51 = ((_cse47 * _cse50) >> 0x1f) & 0xfffffffe;
  _cse46 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse47 * _cse48) >> 0x1f) & 0xfffffffe) * _cse51) >> 0x20)))) & 0xffffffff) * _cse51) >> 0x1f) & 0xfffffffe;
  _cse45 = ((_cse46 * (t58 & 0xfffffc00)) >> 0x20) + (_cse46 * _cse49);
  _cse44 = _cse45 >> 0x20;
  _cse52 = (uint64_t)((uint32_t)(_cse45)) & 0xffffffff;
  _cse43 = (t41 | 0xc000000000000000) - ((_cse44 * _cse46) + ((_cse52 * _cse46) >> 0x20));
  _cse42 = _cse43 >> 0x20;
  _cse41 = ((((_cse42 * _cse44) + ((((uint64_t)((uint32_t)(_cse43)) & 0xffffffff) * _cse44) >> 0x20)) + ((_cse42 * _cse52) >> 0x20)) - 0x2) >> 0x9;
  if (((_cse41 + (((_cse41 * _cse41) - (t58 << 0x2a)) + _cse41)) + 0x1) != 0x0) {
    // b114 @0x10000710
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x1;
  }
  // b113 @0x10000700
  // b115 @0x10000720
  // b116 @0x10000730
  // b117 @0x10000740
  // b118 @0x10000750
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = 0xfffff00000000;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = 0xfffffffffffff;
  // b119 @0x10000760
  _cse61 = t58 >> 0x20;
  _cse62 = (uint64_t)(t40) << 0x10;
  _cse60 = (_cse61 * _cse62) >> 0x20;
  _cse59 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse60 * _cse62) >> 0x20)))) & 0xffffffff;
  _cse63 = ((_cse59 * _cse62) >> 0x1f) & 0xfffffffe;
  _cse58 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse59 * _cse60) >> 0x1f) & 0xfffffffe) * _cse63) >> 0x20)))) & 0xffffffff) * _cse63) >> 0x1f) & 0xfffffffe;
  _cse57 = ((_cse58 * (t58 & 0xfffffc00)) >> 0x20) + (_cse58 * _cse61);
  _cse56 = _cse57 >> 0x20;
  _cse64 = (uint64_t)((uint32_t)(_cse57)) & 0xffffffff;
  _cse55 = (t41 | 0xc000000000000000) - ((_cse56 * _cse58) + ((_cse64 * _cse58) >> 0x20));
  _cse54 = _cse55 >> 0x20;
  _cse53 = ((((_cse54 * _cse56) + ((((uint64_t)((uint32_t)(_cse55)) & 0xffffffff) * _cse56) >> 0x20)) + ((_cse54 * _cse64) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (((((_cse53 * _cse53) - (t58 << 0x2a)) + _cse53) >> 0x3f) + _cse53) & 0xfffffffffffff;
  // b120 @0x10000770
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xf0))));
  _cse73 = t58 >> 0x20;
  _cse74 = (uint64_t)(t40) << 0x10;
  _cse72 = (_cse73 * _cse74) >> 0x20;
  _cse71 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse72 * _cse74) >> 0x20)))) & 0xffffffff;
  _cse75 = ((_cse71 * _cse74) >> 0x1f) & 0xfffffffe;
  _cse70 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse71 * _cse72) >> 0x1f) & 0xfffffffe) * _cse75) >> 0x20)))) & 0xffffffff) * _cse75) >> 0x1f) & 0xfffffffe;
  _cse69 = ((_cse70 * (t58 & 0xfffffc00)) >> 0x20) + (_cse70 * _cse73);
  _cse68 = _cse69 >> 0x20;
  _cse76 = (uint64_t)((uint32_t)(_cse69)) & 0xffffffff;
  _cse67 = (t41 | 0xc000000000000000) - ((_cse68 * _cse70) + ((_cse76 * _cse70) >> 0x20));
  _cse66 = _cse67 >> 0x20;
  _cse65 = ((((_cse66 * _cse68) + ((((uint64_t)((uint32_t)(_cse67)) & 0xffffffff) * _cse68) >> 0x20)) + ((_cse66 * _cse76) >> 0x20)) - 0x2) >> 0x9;
  (*(uint64_t*)((uint64_t*)((t76 - 0x20)))) = ((((((_cse65 * _cse65) - (t58 << 0x2a)) + _cse65) >> 0x3f) + _cse65) & 0xfffffffffffff) | (t44 & (t41 | 0xfff0000000000000));
  // b121 @0x10000780
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (*(uint64_t*)((uint64_t*)((t76 - 0x20))));
  // b122 @0x10000790
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t77 << 0x34;
  // b123 @0x100007a0
  _cse85 = t58 >> 0x20;
  _cse86 = (uint64_t)(t40) << 0x10;
  _cse84 = (_cse85 * _cse86) >> 0x20;
  _cse83 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse84 * _cse86) >> 0x20)))) & 0xffffffff;
  _cse87 = ((_cse83 * _cse86) >> 0x1f) & 0xfffffffe;
  _cse82 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse83 * _cse84) >> 0x1f) & 0xfffffffe) * _cse87) >> 0x20)))) & 0xffffffff) * _cse87) >> 0x1f) & 0xfffffffe;
  _cse81 = ((_cse82 * (t58 & 0xfffffc00)) >> 0x20) + (_cse82 * _cse85);
  _cse80 = _cse81 >> 0x20;
  _cse88 = (uint64_t)((uint32_t)(_cse81)) & 0xffffffff;
  _cse79 = (t41 | 0xc000000000000000) - ((_cse80 * _cse82) + ((_cse88 * _cse82) >> 0x20));
  _cse78 = _cse79 >> 0x20;
  _cse77 = ((((_cse78 * _cse80) + ((((uint64_t)((uint32_t)(_cse79)) & 0xffffffff) * _cse80) >> 0x20)) + ((_cse78 * _cse88) >> 0x20)) - 0x2) >> 0x9;
  _cse89 = ((_cse77 * _cse77) - (t58 << 0x2a)) + _cse77;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = ((_cse77 + _cse89) + 0x1) ^ _cse89;
  // b124 @0x100007b0
  t78 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  // b125 @0x100007c0
  _cse91 = t77 << 0x34;
  _cse101 = t58 >> 0x20;
  _cse102 = (uint64_t)(t40) << 0x10;
  _cse100 = (_cse101 * _cse102) >> 0x20;
  _cse99 = (uint64_t)((uint32_t)((0xc0000000 - ((_cse100 * _cse102) >> 0x20)))) & 0xffffffff;
  _cse103 = ((_cse99 * _cse102) >> 0x1f) & 0xfffffffe;
  _cse98 = ((((uint64_t)((uint32_t)((0xc0000000 - (((((_cse99 * _cse100) >> 0x1f) & 0xfffffffe) * _cse103) >> 0x20)))) & 0xffffffff) * _cse103) >> 0x1f) & 0xfffffffe;
  _cse97 = ((_cse98 * (t58 & 0xfffffc00)) >> 0x20) + (_cse98 * _cse101);
  _cse96 = _cse97 >> 0x20;
  _cse104 = (uint64_t)((uint32_t)(_cse97)) & 0xffffffff;
  _cse95 = (t41 | 0xc000000000000000) - ((_cse96 * _cse98) + ((_cse104 * _cse98) >> 0x20));
  _cse94 = _cse95 >> 0x20;
  _cse93 = ((((_cse94 * _cse96) + ((((uint64_t)((uint32_t)(_cse95)) & 0xffffffff) * _cse96) >> 0x20)) + ((_cse94 * _cse104) >> 0x20)) - 0x2) >> 0x9;
  _cse105 = ((_cse93 * _cse93) - (t58 << 0x2a)) + _cse93;
  _cse92 = (((_cse93 + _cse105) + 0x1) ^ _cse105) & t78;
  _cse90 = _cse91 | _cse92;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = _cse90;
  (*(uint64_t*)((uint64_t*)((t76 - 0x18)))) = _cse90;
  // b126 @0x100007d0
  (*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))) = (*(uint64_t*)((uint64_t*)((t76 - 0x18))));
  // b127 @0x100007e0
  (*(uint64_t*)((uint64_t*)(__entry_x24))) = (uint64_t)((uint128_t)((uint64_t)(xdec_fadd64((double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)(__entry_x24)))))), (double)((uint64_t)((uint128_t)((*(uint64_t*)((uint64_t*)((__entry_x24 + 0x8)))))))))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x620c0660;
  t0 = 0x0;
  t1 = 0x0;
  t2 = 0x2;
  t3 = 0x17dd30;
  t4 = 0x8;
  t5 = 0x0;
  t6 = 0x170798;
L_0x10000110:
  // b18 @0x10000110
  _cse106 = __entry_x25 + 0xf0;
  t23 = (*(uint64_t*)((uint64_t*)(_cse106)));
  _cse107 = __entry_x25 + 0xc8;
  t24 = (*(uint64_t*)((uint64_t*)(_cse107)));
  _cse108 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse108)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t24;
  _cse109 = __entry_x25 + 0xd8;
  t25 = (*(uint64_t*)((uint64_t*)(_cse109)));
  _cse110 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse110)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t25;
  _cse111 = __entry_x25 + 0xe8;
  t26 = (*(uint64_t*)((uint64_t*)(_cse111)));
  _cse112 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse112)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t26;
  _cse113 = __entry_x25 + 0xf8;
  t27 = (*(uint64_t*)((uint64_t*)(_cse113)));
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
  (*(uint64_t*)((uint64_t*)(_cse108))) = (*(uint64_t*)((uint64_t*)((t23 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse107))) = t32;
  t33 = (*(uint64_t*)((uint64_t*)((t23 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse110))) = (*(uint64_t*)((uint64_t*)((t23 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse109))) = t33;
  t34 = (*(uint64_t*)((uint64_t*)((t23 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse112))) = (*(uint64_t*)((uint64_t*)((t23 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse111))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((t23 + 0x78))));
  (*(uint64_t*)((uint64_t*)(_cse106))) = (*(uint64_t*)((uint64_t*)((t23 + 0x70))));
  (*(uint64_t*)((uint64_t*)(_cse113))) = t35;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t23;
  t36 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
  _cse114 = t27 + 0x10;
  t37 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse114)))) << 0x3) + 0x63000000))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse114;
  __xdec_unimplemented("unresolved indirect branch at 0x187614 to %257 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%255)), const:i64(0x3)), const:i64(0x63000000))");
}
