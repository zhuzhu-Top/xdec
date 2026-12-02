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
  uint64_t t24, t25, t26, t27, t28, t29, t30, t32, t33, t34, t35, t36;
  uint64_t t37, t38, t39, t40, t41, t42, t43, t44, t45, t46, t47, t48;
  uint64_t t49, t50, t51, t52, t53, t54, t55, t56, t57, t58, t59, t60;
  uint64_t t61, t62, t63, t64, t65, t66, t67, t68, t69, t70, t71, t72;
  uint64_t t73, t74, t75, t76, t77, t78, t79, t80, t81, t82, t83, t84;
  uint64_t t85, t86, t88, t90, t91, t92, t93, t94, t95, t97, t99, t100;
  uint64_t t103, t105, t106, t107, t109, t111, t113, t114, t115, t116, t118, t121;
  uint64_t t122, t123, t126, t128, t130, t131, t132, t134, t136, t137, t139, t142;
  uint64_t t143, t147, t149, t151, t152, t155, t158, t163, t164, t165, t166, t167;
  uint64_t t168, t169, t170, t171, t172, t173, t174, t175, t176, t177, t178, t179;
  uint64_t t182, t184, t188, t189, t192, t197, t199, t201, t208, t213, t217, t219;
  uint64_t _cse0, _cse1, _cse2, _cse3, _cse4, _cse5, _cse6, _cse7, _cse8, _cse9, _cse10, _cse11;
  uint64_t _cse13, _cse12, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20, _cse21, _cse22, _cse23;
  uint64_t _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32, _cse33, _cse34, _cse35;
  uint64_t _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44, _cse45, _cse46, _cse47;
  uint64_t _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56, _cse57;
  uint32_t t31, t98, t101, t102, t104, t108, t110, t117, t119, t133, t135, t150;
  uint32_t t159, t183, t193, t194, t198, t204, t205, t206, t210, t211, t215;
  uint8_t t87, t89, t96, t112, t120, t124, t125, t127, t129, t138, t140, t141;
  uint8_t t144, t145, t146, t148, t153, t154, t156, t157, t160, t161, t162, t180;
  uint8_t t181, t185, t186, t187, t190, t191, t195, t196, t200, t202, t203, t207;
  uint8_t t209, t212, t214, t216, t218;

  // b0 @0x186768
  _cse0 = __entry_x25 + 0x70;
  t13 = (*(uint64_t*)((uint64_t*)(_cse0)));
  (*(uint64_t*)((uint64_t*)(_cse0))) = t13 - 0xb0;
  t14 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t13))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x8)))) = t14;
  t15 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x18)))) = t15;
  t16 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x28)))) = t16;
  t17 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t13 + 0x38)))) = t17;
  _cse1 = __entry_x25 + 0xc8;
  t18 = (*(uint64_t*)((uint64_t*)(_cse1)));
  _cse2 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse2)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x48)))) = t18;
  _cse3 = __entry_x25 + 0xd8;
  t19 = (*(uint64_t*)((uint64_t*)(_cse3)));
  _cse4 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse4)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x58)))) = t19;
  _cse5 = __entry_x25 + 0xe8;
  t20 = (*(uint64_t*)((uint64_t*)(_cse5)));
  _cse6 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse6)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x68)))) = t20;
  _cse7 = __entry_x25 + 0xf8;
  t21 = (*(uint64_t*)((uint64_t*)(_cse7)));
  _cse8 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t13 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse8)));
  (*(uint64_t*)((uint64_t*)((t13 + 0x78)))) = t21;
  t22 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse2))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse1))) = t22;
  t23 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse4))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse3))) = t23;
  t24 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse6))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse5))) = t24;
  (*(uint64_t*)((uint64_t*)(_cse8))) = t13;
  (*(uint64_t*)((uint64_t*)(_cse7))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78))));
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t25 = sub_16e23c(__entry_x27, arg2, 0xffffffffffffff50);
  // b1 @0x10000000
  t26 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t27 = (*(uint64_t*)((uint64_t*)(((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) + t26))));
  // b2 @0x10000010
  t28 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
  t29 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
  // b3 @0x10000020
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t27 + (int64_t)((int32_t)((uint32_t)((t28 * t29))));
  // b4 @0x10000030
  t30 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t30 + t28;
  // b5 @0x10000040
  _cse9 = __entry_x25 + 0xc8;
  t31 = (*(uint32_t*)((uint32_t*)(((*(uint64_t*)((uint64_t*)(_cse9))) + t26))));
  (*(uint64_t*)((uint64_t*)(_cse9))) = t31;
  // b6 @0x10000050
  // b7 @0x10000060
  _cse10 = (int64_t)((int32_t)((uint32_t)(((t30 + t28) * t29))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = _cse10;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t27 + _cse10;
  // b8 @0x10000070
  // b9 @0x10000080
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = ((uint64_t)(t31) - (t30 + t28)) * t29;
  // b10 @0x10000090
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (int64_t)((int32_t)((uint32_t)((((uint64_t)(t31) - (t30 + t28)) * t29))));
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6200ad60;
  // b11 @0x100000a0
  _cse11 = t30 + t28;
  _cse13 = t31;
  _cse12 = _cse13 - _cse11;
  t32 = sub_16e220(__entry_x27, (uint64_t)((uint32_t)((_cse11 * t29))), _cse11, _cse12 * t29, t29, 0x170cd4, _cse12, 0xa);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6200ad60;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebc0;
  // b12 @0x100000b0
  _cse14 = __entry_x25 + 0x70;
  t33 = (*(uint64_t*)((uint64_t*)(_cse14)));
  (*(uint64_t*)((uint64_t*)(_cse14))) = t33 - 0xb0;
  t34 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t33))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x8)))) = t34;
  t35 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x18)))) = t35;
  t36 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x28)))) = t36;
  t37 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t33 + 0x38)))) = t37;
  _cse15 = __entry_x25 + 0xc8;
  t38 = (*(uint64_t*)((uint64_t*)(_cse15)));
  _cse16 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse16)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x48)))) = t38;
  _cse17 = __entry_x25 + 0xd8;
  t39 = (*(uint64_t*)((uint64_t*)(_cse17)));
  _cse18 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse18)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x58)))) = t39;
  _cse19 = __entry_x25 + 0xe8;
  t40 = (*(uint64_t*)((uint64_t*)(_cse19)));
  _cse20 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse20)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x68)))) = t40;
  _cse21 = __entry_x25 + 0xf8;
  t41 = (*(uint64_t*)((uint64_t*)(_cse21)));
  _cse22 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t33 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse22)));
  (*(uint64_t*)((uint64_t*)((t33 + 0x78)))) = t41;
  t42 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse16))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse15))) = t42;
  t43 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse18))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse17))) = t43;
  t44 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse20))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse19))) = t44;
  (*(uint64_t*)((uint64_t*)(_cse22))) = t33;
  (*(uint64_t*)((uint64_t*)(_cse21))) = 0x6200ad60;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t45 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff50);
  // b13 @0x100000c0
  t46 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  t47 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  if (t46 == t47) {
    goto L_0x100000e0;
  }
  // b14 @0x100000d0
  // b16 @0x100000f0
  // b18 @0x10000110
  t63 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t47 - t46) - t63;
  // b19 @0x10000120
  // b20 @0x10000130
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = 0x0;
  // b21 @0x10000140
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = -(t63 << 0x1);
  // b22 @0x10000150
  if (((t47 - t46) - t63) > -(t63 << 0x1)) {
    // b24 @0x10000170
    // b26 @0x10000190
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47 ^ t46;
    // b28 @0x100001b0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = (t47 ^ t46) & 0x7;
    // b30 @0x100001d0
    if (t46 >= t47) {
      // b33 @0x10000200
      // b37 @0x10000240
      if (((t47 ^ t46) & 0x7) == 0x0) {
        // b41 @0x10000280
        // b47 @0x100002e0
        // b55 @0x10000360
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = (t46 + t63) & 0x7;
        // b64 @0x100003f0
        if (((t46 + t63) & 0x7) != 0x0) {
          // b74 @0x10000490
          // b85 @0x10000540
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46 - 0x1;
          // b98 @0x10000610
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t47 - 0x1;
          // b113 @0x10000700
          t107 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t107 | t63;
          t0 = 0x18;
          t3 = 0xffffffffffffffff;
          t5 = t63;
          t6 = 0x221;
L_0x10000800:
          // b129 @0x10000800
          t115 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
          if (t115 != 0x0) {
            // b144 @0x100008f0
            // b164 @0x10000a30
            t129 = (*(uint8_t*)((uint8_t*)(((t47 - 0x1) + t115))));
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t129;
            // b183 @0x10000b60
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t115 - 0x1;
            // b198 @0x10000c50
            // b215 @0x10000d60
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = ((t46 - 0x1) + t115) & 0x7;
            // b233 @0x10000e80
            (*(uint8_t*)((uint8_t*)(((t46 - 0x1) + t115)))) = t129;
            // b247 @0x10000f60
            (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t107 | (t115 - 0x1);
            if ((((t46 - 0x1) + t115) & 0x7) != 0x0) {
              // b264 @0x10001070
              // b279 @0x10001160
              t0 = 0x10;
              t3 = t107 | (t115 - 0x1);
              t5 = 0xfffffffffffffff6;
              t6 = 0x0;
              goto L_0x10000800;
            }
            // b265 @0x10001080
            t0 = 0x4;
            t3 = t107 | (t115 - 0x1);
            t5 = 0x1b;
            goto L_0x10000550;
          }
          // b145 @0x10000900
          (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
          t1 = 0x0;
          t2 = 0x20;
          t4 = 0x1d;
          goto L_0x10000100;
        }
        // b75 @0x100004a0
        t0 = 0x18;
        t3 = 0x1b;
        t5 = 0x7;
L_0x10000550:
        // b86 @0x10000550
        t94 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (0x8 <= t94) {
          // b99 @0x10000620
          // b114 @0x10000710
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t47 - 0x8;
          // b130 @0x10000810
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46 - 0x8;
          // b146 @0x10000910
          t122 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t122 | t94;
          goto L_0x10000a40;
        }
        // b100 @0x10000630
        t6 = 0x181aa8;
        goto L_0x100002f0;
      }
      // b42 @0x10000290
      t0 = 0x18;
      t3 = 0x1f;
      t5 = 0x7;
      t6 = 0x28f;
L_0x100002f0:
      // b48 @0x100002f0
      if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
        // b57 @0x10000380
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
        t1 = 0x0;
        t2 = 0xa;
        t4 = 0x1a;
        goto L_0x10000100;
      }
      // b56 @0x10000370
      // b65 @0x10000400
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t46 - 0x1;
      // b76 @0x100004b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t47 - 0x1;
      goto L_0x10000560;
    }
    // b32 @0x100001f0
    // b36 @0x10000230
    t81 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81 | t46;
    // b40 @0x10000270
    if (((t47 ^ t46) & 0x7) == 0x0) {
      // b45 @0x100002c0
      // b53 @0x10000340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t46 & 0x7;
      // b61 @0x100003c0
      if ((t46 & 0x7) != 0x0) {
        // b71 @0x10000460
        // b82 @0x10000510
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81 | t47;
        // b94 @0x100005d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t81 | t46;
        t0 = 0x18;
        t3 = t81 | t46;
        t5 = t46;
L_0x100006d0:
        // b110 @0x100006d0
        t105 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
        if (t105 != 0x0) {
          // b125 @0x100007c0
          // b141 @0x100008c0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t105 - 0x1;
          // b160 @0x100009f0
          t126 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
          t127 = (*(uint8_t*)((uint8_t*)((t126 + t81))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t127;
          // b180 @0x10000b30
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t126 + 0x1;
          // b196 @0x10000c30
          t142 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t142 + 0x1;
          // b213 @0x10000d40
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = (t142 + 0x1) & 0x7;
          // b230 @0x10000e50
          (*(uint8_t*)((uint8_t*)((t142 + t81)))) = t127;
          // b245 @0x10000f40
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t81 | (t126 + 0x1);
          // b263 @0x10001060
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t81 | (t142 + 0x1);
          if (((t142 + 0x1) & 0x7) != 0x0) {
            // b277 @0x10001140
            // b290 @0x10001210
            t0 = 0x10;
            t3 = t81 | (t142 + 0x1);
            t5 = 0xfffffffffffffff4;
            goto L_0x100006d0;
          }
          // b278 @0x10001150
          t0 = 0x4;
          t3 = t81 | (t142 + 0x1);
          t5 = t126 + 0x1;
          goto L_0x10000520;
        }
        // b126 @0x100007d0
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
        t1 = 0x0;
        t2 = 0x4c;
        t4 = 0x1a;
        t6 = 0x0;
        goto L_0x10000100;
      }
      // b72 @0x10000470
      t0 = 0x12;
      t3 = t81 | t46;
      t5 = 0x7;
L_0x10000520:
      // b83 @0x10000520
      t93 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      if (0x8 <= t93) {
        // b95 @0x100005e0
        // b111 @0x100006e0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t81 | t93;
        goto L_0x100007e0;
      }
      // b96 @0x100005f0
      t6 = 0x181aa8;
      goto L_0x10000350;
    }
    // b46 @0x100002d0
    t0 = 0x18;
    t3 = 0x20;
    t5 = t46;
    t6 = 0x28f;
L_0x10000350:
    // b54 @0x10000350
    if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) != 0x0) {
      // b62 @0x100003d0
      goto L_0x10000480;
    }
    // b63 @0x100003e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
    t1 = 0x0;
    t2 = 0x34;
    t4 = 0x1a;
    goto L_0x10000100;
L_0x100000e0:
    // b15 @0x100000e0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
    t0 = t46;
    t1 = t2 = 0x0; /* t1, t2: never set up on this edge */
    t3 = 0x187594;
    t4 = 0x0; /* t4: never set up on this edge */
    t5 = 0x19;
    t6 = 0x170068;
L_0x10000100:
    // b17 @0x10000100
    _cse23 = __entry_x25 + 0xf0;
    t48 = (*(uint64_t*)((uint64_t*)(_cse23)));
    _cse24 = __entry_x25 + 0xc8;
    t49 = (*(uint64_t*)((uint64_t*)(_cse24)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t46;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t49;
    _cse25 = __entry_x25 + 0xd8;
    t50 = (*(uint64_t*)((uint64_t*)(_cse25)));
    _cse26 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse26)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t50;
    _cse27 = __entry_x25 + 0xe8;
    t51 = (*(uint64_t*)((uint64_t*)(_cse27)));
    _cse28 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse28)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t51;
    _cse29 = __entry_x25 + 0xf8;
    t52 = (*(uint64_t*)((uint64_t*)(_cse29)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t52;
    t53 = (*(uint64_t*)((uint64_t*)((t48 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t48)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t53;
    t54 = (*(uint64_t*)((uint64_t*)((t48 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t54;
    t55 = (*(uint64_t*)((uint64_t*)((t48 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t55;
    t56 = (*(uint64_t*)((uint64_t*)((t48 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t56;
    t57 = (*(uint64_t*)((uint64_t*)((t48 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t48 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse24))) = t57;
    t58 = (*(uint64_t*)((uint64_t*)((t48 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse26))) = (*(uint64_t*)((uint64_t*)((t48 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse25))) = t58;
    t59 = (*(uint64_t*)((uint64_t*)((t48 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse28))) = (*(uint64_t*)((uint64_t*)((t48 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse27))) = t59;
    t60 = (*(uint64_t*)((uint64_t*)((t48 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse23))) = (*(uint64_t*)((uint64_t*)((t48 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse29))) = t60;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t48;
    t61 = sub_16e25c(__entry_x27, t0, t1, t2, t3, t4, t5, t6);
    _cse30 = t52 + 0x10;
    t62 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse30)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse30;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %376 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%374)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000a40:
      // b165 @0x10000a40
      t130 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8))));
      t131 = (*(uint64_t*)((uint64_t*)(((t47 - 0x8) + t130))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t131;
      // b184 @0x10000b70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t130 - 0x8;
      // b199 @0x10000c60
      (*(uint64_t*)((uint64_t*)(((t46 - 0x8) + t130)))) = t131;
      // b216 @0x10000d70
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t122 | (t130 - 0x8);
      // b234 @0x10000e90
      if ((t130 - 0x8) <= 0x7) {
        // b248 @0x10000f70
        t0 = t130;
        t3 = 0x2;
        t5 = t130 - 0x8;
        t6 = 0x1d;
        goto L_0x100002f0;
      } else {
        // b249 @0x10000f80
        continue;
      }
    }
    while (true) {
L_0x10000560:
      // b87 @0x10000560
      t95 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      t96 = (*(uint8_t*)((uint8_t*)(((t47 - 0x1) + t95))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t96;
      // b101 @0x10000640
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t95 - 0x1;
      // b115 @0x10000720
      (*(uint8_t*)((uint8_t*)(((t46 - 0x1) + t95)))) = t96;
      // b131 @0x10000820
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (*(uint64_t*)((uint64_t*)(__entry_x25))) | (t95 - 0x1);
      // b147 @0x10000920
      if ((t95 - 0x1) == 0x0) {
        // b166 @0x10000a50
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
        t0 = 0xe0;
        t1 = 0x0;
        t2 = t46 - 0x1;
        t3 = 0x1c;
        t4 = 0x187594;
        t5 = t95 - 0x1;
        t6 = 0x273;
        goto L_0x10000100;
      } else {
        // b167 @0x10000a60
        continue;
      }
    }
    while (true) {
L_0x100007e0:
      // b127 @0x100007e0
      t113 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t114 = (*(uint64_t*)((uint64_t*)((t113 + t81))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t114;
      // b142 @0x100008d0
      t121 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((t121 + t81)))) = t114;
      // b161 @0x10000a00
      _cse31 = __entry_x25 + 0xe0;
      t128 = (*(uint64_t*)((uint64_t*)(_cse31)));
      (*(uint64_t*)((uint64_t*)(_cse31))) = t128 - 0x8;
      // b181 @0x10000b40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t121 + 0x8;
      // b197 @0x10000c40
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t113 + 0x8;
      // b214 @0x10000d50
      if ((t128 - 0x8) <= 0x7) {
        // b231 @0x10000e60
        // b246 @0x10000f50
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t93 & 0x7;
        t0 = t81;
        t3 = 0x1a;
        t5 = 0x7;
        t6 = 0x292;
        goto L_0x10000350;
      } else {
        // b232 @0x10000e70
        continue;
      }
    }
    while (true) {
L_0x10000480:
      // b73 @0x10000480
      t88 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t89 = (*(uint8_t*)((uint8_t*)((t88 + t81))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t89;
      // b84 @0x10000530
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t88 + 0x1;
      // b97 @0x10000600
      t99 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t99 + 0x1;
      // b112 @0x100006f0
      _cse32 = __entry_x25 + 0xd0;
      t106 = (*(uint64_t*)((uint64_t*)(_cse32)));
      (*(uint64_t*)((uint64_t*)(_cse32))) = t106 - 0x1;
      // b128 @0x100007f0
      (*(uint8_t*)((uint8_t*)((t99 + t81)))) = t89;
      // b143 @0x100008e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t81 | (t99 + 0x1);
      if ((t106 - 0x1) != 0x0) {
        // b162 @0x10000a10
        // b182 @0x10000b50
        continue;
      } else {
        // b163 @0x10000a20
        (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213f230;
        t0 = 0x2d;
        t1 = 0x187594;
        t2 = 0x1a;
        t3 = t81 | (t99 + 0x1);
        t4 = 0x1d;
        t5 = 0x1b;
        t6 = 0x0;
        goto L_0x10000100;
      }
    }
    while (true) {
L_0x10000410:
      // b66 @0x10000410
      t86 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t87 = (*(uint8_t*)((uint8_t*)((t86 + t79))));
      // b77 @0x100004c0
      t90 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t79 | t90;
      // b88 @0x10000570
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t86 + 0x1;
      // b102 @0x10000650
      t100 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t100 + t79)))) = t87;
      // b116 @0x10000730
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t100 + 0x1;
      // b132 @0x10000830
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t90 - 0x1;
      // b148 @0x10000930
      if ((t79 | t90) != 0x1) {
        // b168 @0x10000a70
        // b185 @0x10000b80
        // b200 @0x10000c70
        if (((t86 + 0x1) & 0x3) == 0x0) {
          // b217 @0x10000d80
          t7 = 0xe0;
          goto L_0x10000260;
        } else {
          // b218 @0x10000d90
          continue;
        }
      } else {
        // b169 @0x10000a80
        t7 = 0xe0;
        goto L_0x10000260;
      }
    }
    while (true) {
L_0x10000e00:
      // b225 @0x10000e00
      t149 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t150 = (*(uint32_t*)((uint32_t*)((t149 - 0xc))));
      // b240 @0x10000ef0
      t155 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b257 @0x10001000
      t159 = (*(uint32_t*)((uint32_t*)((t149 - 0x8))));
      // b271 @0x100010e0
      // b284 @0x100011b0
      t184 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t184 + t79)))) = (uint32_t)((((uint64_t)((t150 << 0x18)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t155) >> 0x8)) & 0xffffffff)));
      // b295 @0x10001260
      // b305 @0x10001300
      t194 = (*(uint32_t*)((uint32_t*)((t149 - 0x4))));
      // b312 @0x10001370
      // b319 @0x100013e0
      (*(uint32_t*)((uint32_t*)((t184 + 0x4)))) = (uint32_t)((((uint64_t)((t159 << 0x18)) & 0xffffffff) | ((uint64_t)((t150 >> 0x8)) & 0xffffffff)));
      // b326 @0x10001450
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t194 << 0x18)) & 0xffffffff;
      // b333 @0x100014c0
      t206 = (*(uint32_t*)((uint32_t*)((t149 + t79))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t206;
      // b339 @0x10001520
      // b344 @0x10001570
      (*(uint32_t*)((uint32_t*)((t184 + 0x8)))) = (uint32_t)((((uint64_t)((t194 << 0x18)) & 0xffffffff) | ((uint64_t)((t159 >> 0x8)) & 0xffffffff)));
      // b349 @0x100015c0
      _cse33 = (uint64_t)((t206 << 0x18)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse33;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse33 | ((uint64_t)((t194 >> 0x8)) & 0xffffffff);
      // b354 @0x10001610
      (*(uint32_t*)((uint32_t*)((t184 + 0xc)))) = (uint32_t)((((uint64_t)((t206 << 0x18)) & 0xffffffff) | ((uint64_t)((t194 >> 0x8)) & 0xffffffff)));
      // b359 @0x10001660
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t184 + 0x10;
      // b363 @0x100016a0
      _cse34 = __entry_x25 + 0xe8;
      t213 = (*(uint64_t*)((uint64_t*)(_cse34)));
      (*(uint64_t*)((uint64_t*)(_cse34))) = t213 - 0x10;
      // b367 @0x100016e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149 + 0x10;
      // b371 @0x10001720
      if ((t213 - 0x10) <= 0x12) {
        // b375 @0x10001760
        // b380 @0x100017b0
        // b384 @0x100017f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t85 - ((t85 - 0x14) & 0xfffffffffffffff0)) - 0x11;
        // b388 @0x10001830
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t149 + 0x1;
        // b393 @0x10001880
L_0x100018c0:
        // b397 @0x100018c0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79 | (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
        t7 = 0x17d424;
        goto L_0x10000500;
      } else {
        // b376 @0x10001770
        continue;
      }
    }
    while (true) {
L_0x100011a0:
      // b283 @0x100011a0
      t182 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t183 = (*(uint32_t*)((uint32_t*)((t182 - 0xc))));
      // b294 @0x10001250
      t189 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b304 @0x100012f0
      t193 = (*(uint32_t*)((uint32_t*)((t182 - 0x8))));
      // b311 @0x10001360
      // b318 @0x100013d0
      t199 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t199 + t79)))) = (uint32_t)((((uint64_t)((t183 << 0x10)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t189) >> 0x10)) & 0xffffffff)));
      // b325 @0x10001440
      // b332 @0x100014b0
      t205 = (*(uint32_t*)((uint32_t*)((t182 - 0x4))));
      // b338 @0x10001510
      // b343 @0x10001560
      (*(uint32_t*)((uint32_t*)((t199 + 0x4)))) = (uint32_t)((((uint64_t)((t193 << 0x10)) & 0xffffffff) | ((uint64_t)((t183 >> 0x10)) & 0xffffffff)));
      // b348 @0x100015b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t205 << 0x10)) & 0xffffffff;
      // b353 @0x10001600
      t211 = (*(uint32_t*)((uint32_t*)((t182 + t79))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t211;
      // b358 @0x10001650
      // b362 @0x10001690
      (*(uint32_t*)((uint32_t*)((t199 + 0x8)))) = (uint32_t)((((uint64_t)((t205 << 0x10)) & 0xffffffff) | ((uint64_t)((t193 >> 0x10)) & 0xffffffff)));
      // b366 @0x100016d0
      _cse35 = (uint64_t)((t211 << 0x10)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse35;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse35 | ((uint64_t)((t205 >> 0x10)) & 0xffffffff);
      // b370 @0x10001710
      (*(uint32_t*)((uint32_t*)((t199 + 0xc)))) = (uint32_t)((((uint64_t)((t211 << 0x10)) & 0xffffffff) | ((uint64_t)((t205 >> 0x10)) & 0xffffffff)));
      // b374 @0x10001750
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t199 + 0x10;
      // b379 @0x100017a0
      _cse36 = __entry_x25 + 0xe8;
      t217 = (*(uint64_t*)((uint64_t*)(_cse36)));
      (*(uint64_t*)((uint64_t*)(_cse36))) = t217 - 0x10;
      // b383 @0x100017e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t182 + 0x10;
      // b387 @0x10001820
      if ((t217 - 0x10) <= 0x11) {
        // b391 @0x10001860
        // b396 @0x100018b0
        // b400 @0x100018f0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t85 - ((t85 - 0x14) & 0xfffffffffffffff0)) - 0x12;
        // b403 @0x10001920
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t182 + 0x2;
        goto L_0x100018c0;
      } else {
        // b392 @0x10001870
        continue;
      }
    }
    while (true) {
L_0x100013c0:
      // b317 @0x100013c0
      t197 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t198 = (*(uint32_t*)((uint32_t*)((t197 - 0xc))));
      // b324 @0x10001430
      t201 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10))));
      // b331 @0x100014a0
      t204 = (*(uint32_t*)((uint32_t*)((t197 - 0x8))));
      // b337 @0x10001500
      // b342 @0x10001550
      t208 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      (*(uint32_t*)((uint32_t*)((t208 + t79)))) = (uint32_t)((((uint64_t)((t198 << 0x8)) & 0xffffffff) | ((uint64_t)(((uint32_t)(t201) >> 0x18)) & 0xffffffff)));
      // b347 @0x100015a0
      // b352 @0x100015f0
      t210 = (*(uint32_t*)((uint32_t*)((t197 - 0x4))));
      // b357 @0x10001640
      // b361 @0x10001680
      (*(uint32_t*)((uint32_t*)((t208 + 0x4)))) = (uint32_t)((((uint64_t)((t204 << 0x8)) & 0xffffffff) | ((uint64_t)((t198 >> 0x18)) & 0xffffffff)));
      // b365 @0x100016c0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x28)))) = (uint64_t)((t210 << 0x8)) & 0xffffffff;
      // b369 @0x10001700
      t215 = (*(uint32_t*)((uint32_t*)((t197 + t79))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t215;
      // b373 @0x10001740
      // b378 @0x10001790
      (*(uint32_t*)((uint32_t*)((t208 + 0x8)))) = (uint32_t)((((uint64_t)((t210 << 0x8)) & 0xffffffff) | ((uint64_t)((t204 >> 0x18)) & 0xffffffff)));
      // b382 @0x100017d0
      _cse37 = (uint64_t)((t215 << 0x8)) & 0xffffffff;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = _cse37;
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = _cse37 | ((uint64_t)((t210 >> 0x18)) & 0xffffffff);
      // b386 @0x10001810
      (*(uint32_t*)((uint32_t*)((t208 + 0xc)))) = (uint32_t)((((uint64_t)((t215 << 0x8)) & 0xffffffff) | ((uint64_t)((t210 >> 0x18)) & 0xffffffff)));
      // b390 @0x10001850
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t208 + 0x10;
      // b395 @0x100018a0
      _cse38 = __entry_x25 + 0xe8;
      t219 = (*(uint64_t*)((uint64_t*)(_cse38)));
      (*(uint64_t*)((uint64_t*)(_cse38))) = t219 - 0x10;
      // b399 @0x100018e0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t197 + 0x10;
      // b402 @0x10001910
      if ((t219 - 0x10) <= 0x10) {
        // b404 @0x10001930
        // b406 @0x10001950
        // b407 @0x10001960
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = (t85 - ((t85 - 0x14) & 0xfffffffffffffff0)) - 0x13;
        // b408 @0x10001970
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t197 + 0x3;
        // b409 @0x10001980
        goto L_0x100018c0;
      } else {
        // b405 @0x10001940
        continue;
      }
    }
L_0x100005c0:
    // b93 @0x100005c0
    if ((t92 & 0x10) != 0x0) {
      // b108 @0x100006b0
      // b123 @0x100007a0
      t111 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t112 = (*(uint8_t*)((uint8_t*)((t111 + t79))));
      // b139 @0x100008a0
      t120 = (*(uint8_t*)((uint8_t*)((t111 + 0x1))));
      // b157 @0x100009c0
      t125 = (*(uint8_t*)((uint8_t*)((t111 + 0x2))));
      // b177 @0x10000b00
      t136 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t136 + t79)))) = t112;
      // b193 @0x10000c00
      (*(uint8_t*)((uint8_t*)((t136 + 0x1)))) = t120;
      // b209 @0x10000d00
      t145 = (*(uint8_t*)((uint8_t*)((t111 + 0x3))));
      // b226 @0x10000e10
      (*(uint8_t*)((uint8_t*)((t136 + 0x2)))) = t125;
      // b241 @0x10000f00
      t156 = (*(uint8_t*)((uint8_t*)((t111 + 0x4))));
      // b258 @0x10001010
      t160 = (*(uint8_t*)((uint8_t*)((t111 + 0x5))));
      // b272 @0x100010f0
      (*(uint8_t*)((uint8_t*)((t136 + 0x3)))) = t145;
      // b285 @0x100011c0
      t185 = (*(uint8_t*)((uint8_t*)((t111 + 0x6))));
      // b296 @0x10001270
      (*(uint8_t*)((uint8_t*)((t136 + 0x4)))) = t156;
      (*(uint8_t*)((uint8_t*)((t136 + 0x5)))) = t160;
      // b306 @0x10001310
      t195 = (*(uint8_t*)((uint8_t*)((t111 + 0x7))));
      // b313 @0x10001380
      (*(uint8_t*)((uint8_t*)((t136 + 0x6)))) = t185;
      // b320 @0x100013f0
      t200 = (*(uint8_t*)((uint8_t*)((t111 + 0x8))));
      // b327 @0x10001460
      t202 = (*(uint8_t*)((uint8_t*)((t111 + 0x9))));
      // b334 @0x100014d0
      (*(uint8_t*)((uint8_t*)((t136 + 0x7)))) = t195;
      // b340 @0x10001530
      t207 = (*(uint8_t*)((uint8_t*)((t111 + 0xa))));
      // b345 @0x10001580
      (*(uint8_t*)((uint8_t*)((t136 + 0x8)))) = t200;
      (*(uint8_t*)((uint8_t*)((t136 + 0x9)))) = t202;
      // b350 @0x100015d0
      t209 = (*(uint8_t*)((uint8_t*)((t111 + 0xb))));
      // b355 @0x10001620
      (*(uint8_t*)((uint8_t*)((t136 + 0xa)))) = t207;
      // b360 @0x10001670
      t212 = (*(uint8_t*)((uint8_t*)((t111 + 0xc))));
      // b364 @0x100016b0
      t214 = (*(uint8_t*)((uint8_t*)((t111 + 0xd))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t214;
      // b368 @0x100016f0
      (*(uint8_t*)((uint8_t*)((t136 + 0xb)))) = t209;
      // b372 @0x10001730
      t216 = (*(uint8_t*)((uint8_t*)((t111 + 0xe))));
      // b377 @0x10001780
      (*(uint8_t*)((uint8_t*)((t136 + 0xc)))) = t212;
      (*(uint8_t*)((uint8_t*)((t136 + 0xd)))) = t214;
      // b381 @0x100017c0
      t218 = (*(uint8_t*)((uint8_t*)((t111 + 0xf))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t218;
      // b385 @0x10001800
      (*(uint8_t*)((uint8_t*)((t136 + 0xe)))) = t216;
      // b389 @0x10001840
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t111 + 0x10;
      // b394 @0x10001890
      // b398 @0x100018d0
      (*(uint8_t*)((uint8_t*)((t136 + 0xf)))) = t218;
      // b401 @0x10001900
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79 | (t136 + 0x10);
      t7 = t218;
    } else {
      // b109 @0x100006c0
    }
    // b124 @0x100007b0
    // b140 @0x100008b0
    if ((t92 & 0x8) != 0x0) {
      // b158 @0x100009d0
      // b178 @0x10000b10
      t137 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t138 = (*(uint8_t*)((uint8_t*)((t137 + t79))));
      // b194 @0x10000c10
      t141 = (*(uint8_t*)((uint8_t*)((t137 + 0x1))));
      // b210 @0x10000d10
      t146 = (*(uint8_t*)((uint8_t*)((t137 + 0x2))));
      // b227 @0x10000e20
      t151 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t151 + t79)))) = t138;
      // b242 @0x10000f10
      (*(uint8_t*)((uint8_t*)((t151 + 0x1)))) = t141;
      // b259 @0x10001020
      t161 = (*(uint8_t*)((uint8_t*)((t137 + 0x3))));
      // b273 @0x10001100
      (*(uint8_t*)((uint8_t*)((t151 + 0x2)))) = t146;
      // b286 @0x100011d0
      t186 = (*(uint8_t*)((uint8_t*)((t137 + 0x4))));
      // b297 @0x10001280
      t190 = (*(uint8_t*)((uint8_t*)((t137 + 0x5))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t190;
      // b307 @0x10001320
      (*(uint8_t*)((uint8_t*)((t151 + 0x3)))) = t161;
      // b314 @0x10001390
      t196 = (*(uint8_t*)((uint8_t*)((t137 + 0x6))));
      // b321 @0x10001400
      (*(uint8_t*)((uint8_t*)((t151 + 0x4)))) = t186;
      (*(uint8_t*)((uint8_t*)((t151 + 0x5)))) = t190;
      // b328 @0x10001470
      t203 = (*(uint8_t*)((uint8_t*)((t137 + 0x7))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t203;
      // b335 @0x100014e0
      (*(uint8_t*)((uint8_t*)((t151 + 0x6)))) = t196;
      // b341 @0x10001540
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t137 + 0x8;
      // b346 @0x10001590
      // b351 @0x100015e0
      (*(uint8_t*)((uint8_t*)((t151 + 0x7)))) = t203;
      // b356 @0x10001630
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79 | (t151 + 0x8);
      t7 = t203;
    } else {
      // b159 @0x100009e0
    }
    // b179 @0x10000b20
    // b195 @0x10000c20
    if ((t92 & 0x4) != 0x0) {
      // b211 @0x10000d20
      // b228 @0x10000e30
      t152 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t153 = (*(uint8_t*)((uint8_t*)((t152 + t79))));
      // b243 @0x10000f20
      t157 = (*(uint8_t*)((uint8_t*)((t152 + 0x1))));
      // b260 @0x10001030
      t162 = (*(uint8_t*)((uint8_t*)((t152 + 0x2))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t162;
      // b274 @0x10001110
      t178 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t178 + t79)))) = t153;
      // b287 @0x100011e0
      (*(uint8_t*)((uint8_t*)((t178 + 0x1)))) = t157;
      // b298 @0x10001290
      t191 = (*(uint8_t*)((uint8_t*)((t152 + 0x3))));
      // b308 @0x10001330
      (*(uint8_t*)((uint8_t*)((t178 + 0x2)))) = t162;
      // b315 @0x100013a0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t152 + 0x4;
      // b322 @0x10001410
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t178 + 0x4;
      // b329 @0x10001480
      (*(uint8_t*)((uint8_t*)((t178 + 0x3)))) = t191;
      // b336 @0x100014f0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79 | (t178 + 0x4);
      t7 = t191;
    } else {
      // b212 @0x10000d30
    }
    // b229 @0x10000e40
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t92 & 0x2;
    // b244 @0x10000f30
    if ((t92 & 0x2) != 0x0) {
      // b261 @0x10001040
      // b275 @0x10001120
      t179 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t180 = (*(uint8_t*)((uint8_t*)((t179 + t79))));
      // b288 @0x100011f0
      t187 = (*(uint8_t*)((uint8_t*)((t179 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t187;
      // b299 @0x100012a0
      t192 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t192 + t79)))) = t180;
      // b309 @0x10001340
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t179 + 0x2;
      // b316 @0x100013b0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t192 + 0x2;
      // b323 @0x10001420
      (*(uint8_t*)((uint8_t*)((t192 + 0x1)))) = t187;
      // b330 @0x10001490
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79 | (t192 + 0x2);
      t7 = t187;
    } else {
      // b262 @0x10001050
    }
    // b276 @0x10001130
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t92 & 0x1;
    // b289 @0x10001200
    if ((t92 & 0x1) != 0x0) {
      // b300 @0x100012b0
      t12 = 0x1e5;
L_0x10001180:
      // b281 @0x10001180
      _cse39 = __entry_x25 + 0xc8;
      t181 = (*(uint8_t*)((uint8_t*)(((*(uint64_t*)((uint64_t*)(_cse39))) + t79))));
      (*(uint64_t*)((uint64_t*)(_cse39))) = t181;
      // b292 @0x10001230
      t188 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t188 + t79)))) = t181;
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
      t7 = 0xc8;
      t8 = t188;
      t9 = 0x19;
      t10 = 0x273;
      t11 = 0x1b;
      goto L_0x100010b0;
    }
    // b301 @0x100012c0
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
    t8 = 0x4;
    t9 = 0x1a;
    t10 = 0x1a;
    t11 = 0x1;
    t12 = 0x292;
L_0x100010b0:
    // b268 @0x100010b0
    _cse40 = __entry_x25 + 0xf0;
    t163 = (*(uint64_t*)((uint64_t*)(_cse40)));
    _cse41 = __entry_x25 + 0xc8;
    t164 = (*(uint64_t*)((uint64_t*)(_cse41)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t80;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t164;
    _cse42 = __entry_x25 + 0xd8;
    t165 = (*(uint64_t*)((uint64_t*)(_cse42)));
    _cse43 = __entry_x25 + 0xd0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse43)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58)))) = t165;
    _cse44 = __entry_x25 + 0xe8;
    t166 = (*(uint64_t*)((uint64_t*)(_cse44)));
    _cse45 = __entry_x25 + 0xe0;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse45)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68)))) = t166;
    _cse46 = __entry_x25 + 0xf8;
    t167 = (*(uint64_t*)((uint64_t*)(_cse46)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = t167;
    t168 = (*(uint64_t*)((uint64_t*)((t163 + 0x8))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80)))) = (*(uint64_t*)((uint64_t*)(t163)));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88)))) = t168;
    t169 = (*(uint64_t*)((uint64_t*)((t163 + 0x18))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x10))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98)))) = t169;
    t170 = (*(uint64_t*)((uint64_t*)((t163 + 0x28))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x20))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8)))) = t170;
    t171 = (*(uint64_t*)((uint64_t*)((t163 + 0x38))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x30))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8)))) = t171;
    t172 = (*(uint64_t*)((uint64_t*)((t163 + 0x48))));
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0)))) = (*(uint64_t*)((uint64_t*)((t163 + 0x40))));
    (*(uint64_t*)((uint64_t*)(_cse41))) = t172;
    t173 = (*(uint64_t*)((uint64_t*)((t163 + 0x58))));
    (*(uint64_t*)((uint64_t*)(_cse43))) = (*(uint64_t*)((uint64_t*)((t163 + 0x50))));
    (*(uint64_t*)((uint64_t*)(_cse42))) = t173;
    t174 = (*(uint64_t*)((uint64_t*)((t163 + 0x68))));
    (*(uint64_t*)((uint64_t*)(_cse45))) = (*(uint64_t*)((uint64_t*)((t163 + 0x60))));
    (*(uint64_t*)((uint64_t*)(_cse44))) = t174;
    t175 = (*(uint64_t*)((uint64_t*)((t163 + 0x78))));
    (*(uint64_t*)((uint64_t*)(_cse40))) = (*(uint64_t*)((uint64_t*)((t163 + 0x70))));
    (*(uint64_t*)((uint64_t*)(_cse46))) = t175;
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x70)))) = t163;
    t176 = sub_16e25c(__entry_x27, t7, 0x0, t8, t9, t10, t11, t12);
    _cse47 = t167 + 0x10;
    t177 = (*(uint64_t*)((uint64_t*)((((uint64_t)((*(uint16_t*)((uint16_t*)(_cse47)))) << 0x3) + 0x63000000))));
    (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = _cse47;
    __xdec_unimplemented("unresolved indirect branch at 0x187614 to %1962 = load:i64 add:i64(shl:i64(zext:i64(val:i16(%1960)), const:i64(0x3)), const:i64(0x63000000))");
    while (true) {
L_0x10000580:
      // b89 @0x10000580
      t97 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t98 = (*(uint32_t*)((uint32_t*)((t97 + t79))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t98;
      // b103 @0x10000660
      t101 = (*(uint32_t*)((uint32_t*)((t97 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t101;
      t102 = (*(uint32_t*)((uint32_t*)((t97 + 0x8))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x18)))) = t102;
      // b117 @0x10000740
      t108 = (*(uint32_t*)((uint32_t*)((t97 + 0xc))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x20)))) = t108;
      // b133 @0x10000840
      t116 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t116 + t79)))) = t98;
      // b149 @0x10000940
      (*(uint32_t*)((uint32_t*)((t116 + 0x4)))) = t101;
      (*(uint32_t*)((uint32_t*)((t116 + 0x8)))) = t102;
      // b170 @0x10000a90
      (*(uint32_t*)((uint32_t*)((t116 + 0xc)))) = t108;
      // b186 @0x10000b90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t97 + 0x10;
      // b201 @0x10000c80
      _cse48 = __entry_x25 + 0xd0;
      t143 = (*(uint64_t*)((uint64_t*)(_cse48)));
      (*(uint64_t*)((uint64_t*)(_cse48))) = t143 - 0x10;
      // b219 @0x10000da0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t116 + 0x10;
      // b235 @0x10000ea0
      if ((t143 - 0x10) <= 0xf) {
        // b250 @0x10000f90
        t7 = 0x17d424;
        goto L_0x100004e0;
      } else {
        // b251 @0x10000fa0
        continue;
      }
    }
L_0x10000590:
    // b90 @0x10000590
    if ((t91 & 0x8) != 0x0) {
      // b104 @0x10000670
      // b118 @0x10000750
      t109 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t110 = (*(uint32_t*)((uint32_t*)((t109 + t79))));
      // b134 @0x10000850
      t117 = (*(uint32_t*)((uint32_t*)((t109 + 0x4))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t117;
      // b150 @0x10000950
      t123 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t123 + t79)))) = t110;
      // b171 @0x10000aa0
      (*(uint32_t*)((uint32_t*)((t123 + 0x4)))) = t117;
      // b187 @0x10000ba0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t123 + 0x8;
      // b202 @0x10000c90
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t109 + 0x8;
      t7 = 0x17d424;
    } else {
      // b105 @0x10000680
    }
    // b119 @0x10000760
    // b135 @0x10000860
    if ((t91 & 0x4) != 0x0) {
      // b151 @0x10000960
      // b172 @0x10000ab0
      t132 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t133 = (*(uint32_t*)((uint32_t*)((t132 + t79))));
      // b188 @0x10000bb0
      t139 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint32_t*)((uint32_t*)((t139 + t79)))) = t133;
      // b203 @0x10000ca0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t139 + 0x4;
      // b220 @0x10000db0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t132 + 0x4;
      t7 = t133;
    } else {
      // b152 @0x10000970
    }
    // b173 @0x10000ac0
    // b189 @0x10000bc0
    if ((t91 & 0x2) != 0x0) {
      // b204 @0x10000cb0
      // b221 @0x10000dc0
      t147 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t148 = (*(uint8_t*)((uint8_t*)((t147 + t79))));
      // b236 @0x10000eb0
      t154 = (*(uint8_t*)((uint8_t*)((t147 + 0x1))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t154;
      // b252 @0x10000fb0
      t158 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
      (*(uint8_t*)((uint8_t*)((t158 + t79)))) = t148;
      // b266 @0x10001090
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t147 + 0x2;
      // b280 @0x10001170
      // b291 @0x10001220
      (*(uint8_t*)((uint8_t*)((t158 + 0x1)))) = t154;
      // b302 @0x100012d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79 | (t158 + 0x2);
      t7 = t154;
    } else {
      // b205 @0x10000cc0
    }
    // b222 @0x10000dd0
    (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) = t91 & 0x1;
    // b237 @0x10000ec0
    if ((t91 & 0x1) != 0x0) {
      // b253 @0x10000fc0
      // b267 @0x100010a0
      t12 = 0xe;
      goto L_0x10001180;
    } else {
      // b254 @0x10000fd0
      (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ebb0;
      t8 = 0xd6;
      t9 = 0x1c;
      t10 = 0x1a;
      t11 = 0x1;
      t12 = 0x292;
      goto L_0x100010b0;
    }
  }
  // b23 @0x10000160
  // b25 @0x10000180
  t64 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40)))) = t64 | t46;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48)))) = t64 | t47;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50)))) = t64 | t63;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213ec80;
  // b27 @0x100001a0
  t65 = sub_16e220(__entry_x27, 0x12, 0x170cd4, 0x1a, t64 | t47, t64 | t46, 0x0, 0x18);
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x30)))) = 0x0;
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x78)))) = 0x6213ec80;
  (*(uint64_t*)((uint64_t*)((__entry_x27 + 0x8)))) = 0x6213da20;
  // b29 @0x100001c0
  _cse49 = __entry_x25 + 0x70;
  t66 = (*(uint64_t*)((uint64_t*)(_cse49)));
  (*(uint64_t*)((uint64_t*)(_cse49))) = t66 - 0x80;
  t67 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x88))));
  (*(uint64_t*)((uint64_t*)(t66))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x80))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x8)))) = t67;
  t68 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x98))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x10)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x90))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x18)))) = t68;
  t69 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x20)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xa0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x28)))) = t69;
  t70 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb8))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x30)))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xb0))));
  (*(uint64_t*)((uint64_t*)((t66 + 0x38)))) = t70;
  _cse50 = __entry_x25 + 0xc8;
  t71 = (*(uint64_t*)((uint64_t*)(_cse50)));
  _cse51 = __entry_x25 + 0xc0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x40)))) = (*(uint64_t*)((uint64_t*)(_cse51)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x48)))) = t71;
  _cse52 = __entry_x25 + 0xd8;
  t72 = (*(uint64_t*)((uint64_t*)(_cse52)));
  _cse53 = __entry_x25 + 0xd0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x50)))) = (*(uint64_t*)((uint64_t*)(_cse53)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x58)))) = t72;
  _cse54 = __entry_x25 + 0xe8;
  t73 = (*(uint64_t*)((uint64_t*)(_cse54)));
  _cse55 = __entry_x25 + 0xe0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x60)))) = (*(uint64_t*)((uint64_t*)(_cse55)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x68)))) = t73;
  _cse56 = __entry_x25 + 0xf8;
  t74 = (*(uint64_t*)((uint64_t*)(_cse56)));
  _cse57 = __entry_x25 + 0xf0;
  (*(uint64_t*)((uint64_t*)((t66 + 0x70)))) = (*(uint64_t*)((uint64_t*)(_cse57)));
  (*(uint64_t*)((uint64_t*)((t66 + 0x78)))) = t74;
  t75 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x48))));
  (*(uint64_t*)((uint64_t*)(_cse51))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x40))));
  (*(uint64_t*)((uint64_t*)(_cse50))) = t75;
  t76 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x58))));
  (*(uint64_t*)((uint64_t*)(_cse53))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x50))));
  (*(uint64_t*)((uint64_t*)(_cse52))) = t76;
  t77 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x68))));
  (*(uint64_t*)((uint64_t*)(_cse55))) = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x60))));
  (*(uint64_t*)((uint64_t*)(_cse54))) = t77;
  (*(uint64_t*)((uint64_t*)(_cse57))) = t66;
  (*(uint64_t*)((uint64_t*)(_cse56))) = 0x6213ec80;
  /* 1 argument slot(s) hold values this function never wrote: either the callee reads a stale register or a definition was lost here */
  t78 = sub_16e23c(__entry_x27, /*undef*/0x0, 0xffffffffffffff80);
  // b31 @0x100001e0
  t79 = (*(uint64_t*)((uint64_t*)(__entry_x25)));
  t80 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc0))));
  (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8)))) = t79 | t80;
  if ((*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0)))) == 0x0) {
    // b35 @0x10000220
    t7 = 0x13;
L_0x10000260:
    // b39 @0x10000260
    t83 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd8))));
    // b44 @0x100002b0
    if ((t83 & 0x3) == 0x0) {
      // b51 @0x10000320
      // b59 @0x100003a0
      t84 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t79 | t84;
      if (0x10 <= t84) {
        // b67 @0x10000420
        // b78 @0x100004d0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t84 - 0x10;
        goto L_0x10000580;
      }
      // b68 @0x10000430
      t7 = 0x10;
L_0x100004e0:
      // b79 @0x100004e0
      t91 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0))));
      goto L_0x10000590;
    }
    // b52 @0x10000330
    // b60 @0x100003b0
    t85 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    if (0x20 <= t85) {
      // b69 @0x10000440
      // b80 @0x100004f0
      if ((t83 & 0x3) == 0x3) {
        // b92 @0x100005b0
        // b107 @0x100006a0
        t103 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
        t104 = (*(uint32_t*)((uint32_t*)((t103 + t79))));
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t104;
        // b122 @0x10000790
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t83 + 0x1;
        // b138 @0x10000890
        (*(uint8_t*)((uint8_t*)((t83 + t79)))) = (uint8_t)(t104);
        // b156 @0x100009b0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t85 - 0x1;
        // b176 @0x10000af0
        // b192 @0x10000bf0
        // b208 @0x10000cf0
        (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t103 + 0x10;
        goto L_0x10000e00;
      }
      // b91 @0x100005a0
      // b106 @0x10000690
      if ((t83 & 0x3) != 0x2) {
        // b120 @0x10000770
        // b136 @0x10000870
        if ((t83 & 0x3) == 0x1) {
          // b153 @0x10000980
          // b174 @0x10000ad0
          t134 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
          t135 = (*(uint32_t*)((uint32_t*)((t134 + t79))));
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t135;
          // b190 @0x10000bd0
          t140 = (*(uint8_t*)((uint8_t*)((t134 + 0x1))));
          // b206 @0x10000cd0
          t144 = (*(uint8_t*)((uint8_t*)((t134 + 0x2))));
          // b223 @0x10000de0
          (*(uint8_t*)((uint8_t*)((t83 + t79)))) = (uint8_t)(t135);
          // b238 @0x10000ed0
          (*(uint8_t*)((uint8_t*)((t83 + 0x1)))) = t140;
          // b255 @0x10000fe0
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t83 + 0x3;
          // b269 @0x100010c0
          (*(uint8_t*)((uint8_t*)((t83 + 0x2)))) = t144;
          // b282 @0x10001190
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t85 - 0x3;
          // b293 @0x10001240
          // b303 @0x100012e0
          // b310 @0x10001350
          (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t134 + 0x10;
          goto L_0x100013c0;
        }
        // b154 @0x10000990
        goto L_0x10000500;
      }
      // b121 @0x10000780
      // b137 @0x10000880
      t118 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
      t119 = (*(uint32_t*)((uint32_t*)((t118 + t79))));
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0x10)))) = t119;
      // b155 @0x100009a0
      t124 = (*(uint8_t*)((uint8_t*)((t118 + 0x1))));
      // b175 @0x10000ae0
      (*(uint8_t*)((uint8_t*)((t83 + t79)))) = (uint8_t)(t119);
      // b191 @0x10000be0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe0)))) = t83 + 0x2;
      // b207 @0x10000ce0
      (*(uint8_t*)((uint8_t*)((t83 + 0x1)))) = t124;
      // b224 @0x10000df0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xe8)))) = t85 - 0x2;
      // b239 @0x10000ee0
      // b256 @0x10000ff0
      // b270 @0x100010d0
      (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8)))) = t118 + 0x10;
      goto L_0x100011a0;
    }
    // b70 @0x10000450
L_0x10000500:
    // b81 @0x10000500
    t92 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xd0))));
    goto L_0x100005c0;
  }
  // b34 @0x10000210
  // b38 @0x10000250
  t82 = (*(uint64_t*)((uint64_t*)((__entry_x25 + 0xc8))));
  // b43 @0x100002a0
  if ((t82 & 0x3) != 0x0) {
    // b49 @0x10000300
    // b58 @0x10000390
    goto L_0x10000410;
  }
  // b50 @0x10000310
  t7 = 0xf;
  goto L_0x10000260;
}
