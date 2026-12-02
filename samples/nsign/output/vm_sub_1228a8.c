#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_rotr32(); // 0x11203c
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_io_enter_frame(); // 0x90000040
uint64_t vm_io_leave_frame(); // 0x90000050
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

uint64_t vm_sub_1228a8(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t var_c; // sp-12
  uint32_t var_10; // sp-16
  uint32_t var_14; // sp-20
  uint32_t var_18; // sp-24
  uint32_t var_1c; // sp-28
  uint32_t var_20; // sp-32
  uint32_t var_24; // sp-36
  uint32_t var_28; // sp-40
  uint32_t var_2c; // sp-44
  uint32_t var_30; // sp-48
  uint32_t var_34; // sp-52
  uint32_t var_38; // sp-56
  uint32_t var_3c; // sp-60
  uint32_t var_40; // sp-64
  uint32_t var_44; // sp-68
  uint32_t var_48; // sp-72
  uint32_t var_4c; // sp-76
  uint32_t var_50; // sp-80
  uint32_t var_54; // sp-84
  uint32_t var_58; // sp-88
  uint32_t var_5c; // sp-92
  uint32_t var_60; // sp-96
  uint32_t var_64; // sp-100
  uint32_t var_68; // sp-104
  uint32_t var_6c; // sp-108
  uint32_t var_70; // sp-112
  uint32_t var_74; // sp-116
  uint32_t var_78; // sp-120
  uint32_t var_7c; // sp-124
  uint32_t var_80; // sp-128
  uint32_t var_84; // sp-132
  uint32_t var_88; // sp-136
  uint32_t var_8c; // sp-140
  uint32_t var_90; // sp-144
  uint32_t var_94; // sp-148
  uint32_t var_98; // sp-152
  uint32_t var_9c; // sp-156
  uint32_t var_a0; // sp-160
  uint32_t var_a4; // sp-164
  uint32_t var_a8; // sp-168
  uint32_t var_ac; // sp-172
  uint32_t var_b0; // sp-176
  uint32_t var_b4; // sp-180
  uint32_t var_b8; // sp-184
  uint32_t var_bc; // sp-188
  uint32_t var_c0; // sp-192
  uint32_t var_c4; // sp-196
  uint32_t var_c8; // sp-200
  uint32_t var_cc; // sp-204
  uint32_t var_d0; // sp-208
  uint32_t var_d4; // sp-212
  uint32_t var_d8; // sp-216
  uint32_t var_dc; // sp-220
  uint32_t var_e0; // sp-224
  uint32_t var_e4; // sp-228
  uint32_t var_e8; // sp-232
  uint32_t var_ec; // sp-236
  uint32_t var_f0; // sp-240
  uint32_t var_f4; // sp-244
  uint32_t var_f8; // sp-248
  uint32_t var_fc; // sp-252
  uint32_t var_100; // sp-256
  uint32_t var_104; // sp-260
  uint32_t var_108; // sp-264
  uint32_t var_10c; // sp-268
  uint32_t var_110; // sp-272
  uint32_t var_114; // sp-276
  uint32_t var_118; // sp-280
  uint32_t var_11c; // sp-284
  uint32_t var_120; // sp-288
  uint32_t var_124; // sp-292
  uint32_t var_128; // sp-296
  uint32_t var_12c; // sp-300
  uint32_t var_130; // sp-304
  uint32_t var_134; // sp-308
  uint32_t var_138; // sp-312
  uint32_t var_13c; // sp-316
  uint32_t var_140; // sp-320
  uint32_t var_144; // sp-324
  uint32_t var_148; // sp-328
  uint32_t var_14c; // sp-332
  uint32_t var_150; // sp-336
  uint32_t var_154; // sp-340
  uint32_t var_158; // sp-344
  uint32_t var_15c; // sp-348
  uint32_t var_160; // sp-352
  uint32_t var_164; // sp-356
  uint32_t var_168; // sp-360
  uint32_t var_16c; // sp-364
  uint32_t var_170; // sp-368
  uint32_t var_174; // sp-372
  uint32_t var_178; // sp-376
  uint32_t var_17c; // sp-380
  uint32_t var_180; // sp-384
  uint32_t var_184; // sp-388
  uint32_t var_188; // sp-392
  uint32_t var_18c; // sp-396
  uint32_t var_190; // sp-400
  uint32_t var_194; // sp-404
  uint32_t var_198; // sp-408
  uint32_t var_19c; // sp-412
  uint32_t var_1a0; // sp-416
  uint32_t var_1a4; // sp-420
  uint32_t var_1a8; // sp-424
  uint32_t var_1ac; // sp-428
  uint32_t var_1b0; // sp-432
  uint32_t var_1b4; // sp-436
  uint32_t var_1b8; // sp-440
  uint32_t var_1bc; // sp-444
  uint32_t var_1c0; // sp-448
  uint32_t var_1c4; // sp-452
  uint32_t var_1c8; // sp-456
  uint32_t var_1cc; // sp-460
  uint32_t var_1d0; // sp-464
  uint32_t var_1d4; // sp-468
  uint32_t var_1d8; // sp-472
  uint32_t var_1dc; // sp-476
  uint32_t var_1e0; // sp-480
  uint32_t var_1e4; // sp-484
  uint32_t var_1e8; // sp-488
  uint32_t var_1ec; // sp-492
  uint32_t var_1f0; // sp-496
  uint32_t var_1f4; // sp-500
  uint32_t var_1f8; // sp-504
  uint32_t var_1fc; // sp-508
  uint32_t var_200; // sp-512
  uint64_t t0, t2, t4, t5, t6, t12, t14, t16, t18, t19, t20, t24;
  uint64_t t56, t62, t64, t71, t74, t76, t78, t79, t86, t87, t88, t89;
  uint64_t t90, t91, t92, t93, t101, t103, t108, t111, _cse5, _cse6, _cse7, _cse8;
  uint64_t _cse9, _cse10, _cse11, _cse12, _cse13, _cse14, _cse15, _cse16, _cse17, _cse18, _cse19, _cse20;
  uint64_t _cse21, _cse22, _cse23, _cse24, _cse25, _cse26, _cse27, _cse28, _cse29, _cse30, _cse31, _cse32;
  uint64_t _cse33, _cse34, _cse35, _cse36, _cse37, _cse38, _cse39, _cse40, _cse41, _cse42, _cse43, _cse44;
  uint64_t _cse45, _cse46, _cse47, _cse48, _cse49, _cse50, _cse51, _cse52, _cse53, _cse54, _cse55, _cse56;
  uint64_t _cse57, _cse58, _cse60, _cse61, _cse62;
  uint32_t* t1, t3, t7, t15, t17;
  uint32_t t8, t9, t10, t11, t13, t21, t22, t23, t25, t26, t27, t28;
  uint32_t t29, t30, t31, t32, t33, t34, t35, t36, t37, t38, t39, t40;
  uint32_t t41, t42, t43, t44, t45, t46, t47, t48, t49, t50, t51, t52;
  uint32_t t53, t54, t55, t57, t58, t59, t60, t61, t63, t65, t66, t67;
  uint32_t t68, t69, t70, t72, t73, t75, t77, t80, t81, t82, t83, t84;
  uint32_t t85, t94, t95, t96, t97, t98, t99, t100, t102, t104, t105, t106;
  uint32_t t107, t109, t110, _cse0, _cse2, _cse1, _cse4, _cse3, _cse59;

  // b0 @0x1228a8
  t20 = vm_io_len(0x63, arg2, arg3, arg4);
  var_4 = 0x1;
  t8 = 0x0;
  t9 = ((uint32_t)(t20));
L_0x122928:
  // b23 @0x122928
  if ((t9 != t8)) {
    // b24 @0x122930
    t76 = vm_io_load(0x63, ((uint64_t)(t8)));
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t8))) << 0x2)))) = ((uint32_t)(t76));
    t8 = (t8 + 0x1);
    t9 = 0x0; /* t9: never set up on this edge */
    goto L_0x122928;
  }
  // b25 @0x123088
  t77 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_4)) << 0x2))));
  t78 = vm_io_len(0x63);
  var_4 = t77;
  t10 = 0x0;
  t11 = ((uint32_t)(t78));
L_0x123130:
  // b26 @0x123130
  if ((t11 == t10)) {
    // b28 @0x12388c
    t80 = var_4;
    var_4 = t80;
    var_8 = t80;
    if (((!((0x0 != t80))) == 0x0)) {
      // b31 @0x1242fc
      var_8 = 0x4;
      var_8 = (var_4 / 0x4);
      var_c = 0x4;
      if (((!((0x0 != (var_4 - ((var_4 / 0x4) * 0x4))))) == 0x0)) {
        // b32 @0x124460
        var_8 = (var_8 + 0x1);
      }
      // b33 @0x1244bc
      t82 = var_8;
      var_8 = t82;
      var_c = t82;
      vm_loop_push(((uint64_t)(t82)));
      t12 = 0x0; /* t12: never set up on this edge */
      do {
        // b34 @0x124500
        t83 = var_8;
        var_8 = t83;
        var_c = t83;
        var_c = t83;
        var_10 = t83;
        var_10 = (t83 + 0x48);
        var_10 = t83;
        var_c = var_10;
        t84 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((t83 - 0x1))) << 0x2))));
        var_10 = t84;
        var_10 = var_10;
        var_c = t84;
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_10)) << 0x2)))) = t84;
        t85 = var_8;
        t86 = vm_loop_dec(t12);
        var_8 = (t85 - 0x1);
        if (((uint32_t)(t86))) {
          t12 = t86;
        }
      } while (((uint32_t)(t86)));
      // b35 @0x12469c
L_0x12391c:
      // b29 @0x12391c
      t81 = var_4;
      var_4 = t81;
      var_8 = t81;
      var_c = 0x4;
      var_c = t81;
      var_8 = 0x4;
      var_8 = (t81 - ((t81 / 0x4) * 0x4));
      if (((!((0x0 != (t81 - ((t81 / 0x4) * 0x4))))) != 0x0)) {
        // b30 @0x123a38
        t13 = 0x80000000;
L_0x1253f0:
        // b44 @0x1253f0
        var_c = t13;
        goto L_0x1253f8;
      }
      // b40 @0x124d18
      t94 = var_8;
      var_8 = t94;
      var_c = t94;
      if (((!((0x1 != t94))) == 0x0)) {
        // b42 @0x125358
        t95 = var_8;
        var_8 = t95;
        var_c = t95;
        if (((!((0x2 != t95))) != 0x0)) {
          // b43 @0x1253e8
          t13 = 0x8000;
          goto L_0x1253f0;
        }
        // b56 @0x12770c
        t110 = var_8;
        var_8 = t110;
        var_c = t110;
        var_c = 0x80;
        goto L_0x1253f8;
      }
      // b41 @0x124da8
      t13 = 0x800000;
      goto L_0x1253f0;
    }
    goto L_0x12391c;
L_0x1253f8:
    // b45 @0x1253f8
    var_10 = 0x4;
    var_10 = (_cse0 + 0x49);
    _cse0 = (var_4 / 0x4);
    var_14 = var_10;
    t96 = var_c;
    var_14 = t96;
    var_c = var_10;
    var_14 = var_10;
    var_10 = t96;
    var_14 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_10)) << 0x2))));
    if ((var_8 == 0x0)) {
      // b46 @0x12557c
      var_14 = 0x0;
    }
    // b47 @0x1255a8
    t97 = var_10;
    var_10 = (t97 | var_14);
    t98 = var_c;
    var_10 = t98;
    var_c = var_10;
    var_10 = t98;
    var_14 = t98;
    (*(uint32_t*)(__entry_vloc)) = (t98 + 0x1);
    (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_10)) << 0x2)))) = var_c;
    t99 = (*(uint32_t*)(__entry_vloc));
    (*(uint32_t*)(__entry_vloc)) = (t99 + 0x2);
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((t99 + 0x1))) << 0x2)))) = 0x0;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)(t99)) << 0x2)))) = 0x0;
    t100 = (*(uint32_t*)(__entry_vloc));
    _cse2 = (t100 - 0x49);
    _cse1 = (0x10 - (_cse2 - ((_cse2 / 0x10) * 0x10)));
    if (((!((0x0 != (_cse1 - ((_cse1 / 0x10) * 0x10))))) == 0x0)) {
      // b57 @0x127d24
      _cse4 = (t100 - 0x49);
      _cse3 = (0x10 - (_cse4 - ((_cse4 / 0x10) * 0x10)));
      vm_loop_push(((uint64_t)((_cse3 - ((_cse3 / 0x10) * 0x10)))));
      t19 = 0x0; /* t19: never set up on this edge */
    } else {
      // b48 @0x125b54
      goto L_0x125b5c;
    }
    do {
      // b58 @0x127d48
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(__entry_vloc)))) << 0x2)))) = 0x0;
      (*(uint32_t*)(__entry_vloc)) = ((*(uint32_t*)(__entry_vloc)) + 0x1);
      t111 = vm_loop_dec(t19);
      if (((uint32_t)(t111))) {
        t19 = t111;
      }
    } while (((uint32_t)(t111)));
L_0x125b5c:
    // b49 @0x125b5c
    (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) - 0x1))) << 0x2)))) = (var_4 * 0x8);
    (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) - 0x2))) << 0x2)))) = 0x0;
    vm_loop_push(0x40);
    var_4 = 0xe8208532;
    var_8 = 0x1;
    var_c = 0xdb9dee3b;
    var_10 = 0x2;
    var_14 = 0x1f6a5165;
    var_18 = 0x3;
    var_1c = 0x431f710f;
    var_20 = 0x4;
    var_24 = 0x93fc68f1;
    var_28 = 0x5;
    var_2c = 0xf35bbb5b;
    var_30 = 0x6;
    var_34 = 0x3895280e;
    var_38 = 0x7;
    var_3c = 0x1b6f47f;
    var_40 = 0x8;
    var_44 = 0x72ad0032;
    var_48 = 0x9;
    var_4c = 0xb829f1ab;
    var_50 = 0xa;
    var_54 = 0x8e9b2f14;
    var_58 = 0xb;
    var_5c = 0xffa6d769;
    var_60 = 0xc;
    var_64 = 0xd814f7de;
    var_68 = 0xd;
    var_6c = 0x2a741b54;
    var_70 = 0xe;
    var_74 = 0x3176ac0d;
    var_78 = 0xf;
    var_7c = 0x6b315bde;
    var_80 = 0x10;
    var_84 = 0x4e31c36b;
    var_88 = 0x11;
    var_8c = 0x4514ed2c;
    var_90 = 0x12;
    var_94 = 0xa56b376c;
    var_98 = 0x13;
    var_9c = 0x8ea60b66;
    var_a0 = 0x14;
    var_a4 = 0x874386c5;
    var_a8 = 0x15;
    var_ac = 0xe0de2e00;
    var_b0 = 0x16;
    var_b4 = 0xf61a0376;
    var_b8 = 0x17;
    var_bc = 0xdc532270;
    var_c0 = 0x18;
    var_c4 = 0x3294fbf8;
    var_c8 = 0x19;
    var_cc = 0x29b6cc7;
    var_d0 = 0x1a;
    var_d4 = 0x1aa98d62;
    var_d8 = 0x1b;
    var_dc = 0x15f3d56d;
    var_e0 = 0x1c;
    var_e4 = 0x6c4aa159;
    var_e8 = 0x1d;
    var_ec = 0x7f0d3bed;
    var_f0 = 0x1e;
    var_f4 = 0xac60c9fb;
    var_f8 = 0x1f;
    var_fc = 0xbe8383cd;
    var_100 = 0x20;
    var_104 = 0x8d1da02f;
    var_108 = 0x21;
    var_10c = 0x84b18b92;
    var_110 = 0x22;
    var_114 = 0xe786c756;
    var_118 = 0x23;
    var_11c = 0xf992a7b9;
    var_120 = 0x24;
    var_124 = 0xcfa0d9fe;
    var_128 = 0x25;
    var_12c = 0xdcc0a011;
    var_130 = 0x26;
    var_134 = 0x2b686384;
    var_138 = 0x27;
    var_13c = 0x38d8862f;
    var_140 = 0x28;
    var_144 = 0x815420b;
    var_148 = 0x29;
    var_14c = 0x2b0cce1;
    var_150 = 0x2a;
    var_154 = 0x68e121da;
    var_158 = 0x2b;
    var_15c = 0x6dc6fb09;
    var_160 = 0x2c;
    var_164 = 0x7b3842b3;
    var_168 = 0x2d;
    var_16c = 0x7c33ac8e;
    var_170 = 0x2e;
    var_174 = 0x5ea49f2f;
    var_178 = 0x2f;
    var_17c = 0xbac00ada;
    var_180 = 0x30;
    var_184 = 0xb30e6bbc;
    var_188 = 0x31;
    var_18c = 0xb49dc6a2;
    var_190 = 0x32;
    var_194 = 0x8de2dde6;
    var_198 = 0x33;
    var_19c = 0x9e1a161f;
    var_1a0 = 0x34;
    var_1a4 = 0x93b6a619;
    var_1a8 = 0x35;
    var_1ac = 0xe47200e0;
    var_1b0 = 0x36;
    var_1b4 = 0xf13660e5;
    var_1b8 = 0x37;
    var_1bc = 0xc284c559;
    var_1c0 = 0x38;
    var_1c4 = 0xde252844;
    var_1c8 = 0x39;
    var_1cc = 0xd20fc9c5;
    var_1d0 = 0x3a;
    var_1d4 = 0x2e62d2be;
    var_1d8 = 0x3b;
    var_1dc = 0x266da8a2;
    var_1e0 = 0x3c;
    var_1e4 = 0x3a145550;
    var_1e8 = 0x3d;
    var_1ec = 0xefac641;
    var_1f0 = 0x3e;
    var_1f4 = 0x1453095d;
    var_1f8 = 0x3f;
    var_1fc = 0x6cdbd258;
    var_200 = 0x40;
    t14 = 0x0; /* t14: never set up on this edge */
    t15 = &var_200;
    do {
      // b50 @0x126ac4
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*t15))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t15) + 0x4)));
      t101 = vm_loop_dec(t14);
      if (((uint32_t)(t101))) {
        t14 = t101;
        t15 = ((uint64_t)(t15) + 0x8);
      }
    } while (((uint32_t)(t101)));
    // b51 @0x126b1c
    t102 = (*(uint32_t*)(__entry_vloc));
    vm_loop_push(0x8);
    (*(uint32_t*)(((uint64_t)(t15) + 0x4))) = ((t102 - 0x41) / 0x10);
    (*t15) = 0xa6c52aab;
    (*(uint32_t*)(((uint64_t)(t15) - 0x4))) = 0x41;
    (*(uint32_t*)(((uint64_t)(t15) - 0x8))) = 0x77ab6249;
    (*(uint32_t*)(((uint64_t)(t15) - 0xc))) = 0x42;
    (*(uint32_t*)(((uint64_t)(t15) - 0x10))) = 0xf0a23fbe;
    (*(uint32_t*)(((uint64_t)(t15) - 0x14))) = 0x43;
    (*(uint32_t*)(((uint64_t)(t15) - 0x18))) = 0x698339f6;
    (*(uint32_t*)(((uint64_t)(t15) - 0x1c))) = 0x44;
    (*(uint32_t*)(((uint64_t)(t15) - 0x20))) = 0x9dc29eb3;
    (*(uint32_t*)(((uint64_t)(t15) - 0x24))) = 0x45;
    (*(uint32_t*)(((uint64_t)(t15) - 0x28))) = 0x57c9a440;
    (*(uint32_t*)(((uint64_t)(t15) - 0x2c))) = 0x46;
    (*(uint32_t*)(((uint64_t)(t15) - 0x30))) = 0xd34f1567;
    (*(uint32_t*)(((uint64_t)(t15) - 0x34))) = 0x47;
    (*(uint32_t*)(((uint64_t)(t15) - 0x38))) = 0x972c01d5;
    (*(uint32_t*)(((uint64_t)(t15) - 0x3c))) = 0x48;
    t16 = 0x0; /* t16: never set up on this edge */
    t17 = ((uint64_t)(t15) - 0x3c);
    do {
      // b52 @0x126e0c
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*t17))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t17) + 0x4)));
      t103 = vm_loop_dec(t16);
      if (((uint32_t)(t103))) {
        t16 = t103;
        t17 = ((uint64_t)(t17) + 0x8);
      }
    } while (((uint32_t)(t103)));
    // b53 @0x126e64
    vm_loop_push(0x8);
    (*(uint32_t*)(((uint64_t)(t17) + 0x4))) = 0x41;
    t18 = 0x0; /* t18: never set up on this edge */
    do {
      // b54 @0x126ec4
      _cse5 = ((uint64_t)(t17) + 0x4);
      t104 = (*(uint32_t*)(_cse5));
      (*(uint32_t*)(_cse5)) = t104;
      (*t17) = t104;
      t105 = (*t17);
      (*t17) = t105;
      _cse6 = ((uint64_t)(t17) - 0x4);
      (*(uint32_t*)(_cse6)) = t105;
      (*(uint32_t*)(_cse6)) = ((*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse6)))) << 0x2)))) ^ 0xcccccccc);
      t106 = (*(uint32_t*)(_cse6));
      (*(uint32_t*)(_cse6)) = (*t17);
      (*t17) = t106;
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse6)))) << 0x2)))) = (*t17);
      t107 = (*(uint32_t*)(_cse5));
      t108 = vm_loop_dec(t18);
      (*(uint32_t*)(_cse5)) = (t107 + 0x1);
      if (((uint32_t)(t108))) {
        t18 = t108;
      }
    } while (((uint32_t)(t108)));
    // b55 @0x12701c
    _cse7 = ((uint64_t)(t17) + 0x4);
    (*(uint32_t*)(_cse7)) = 0x0;
    t109 = (*(uint32_t*)(_cse7));
    _cse8 = ((uint64_t)(t17) + 0x8);
    (*(uint32_t*)(_cse7)) = (*(uint32_t*)(_cse8));
    (*(uint32_t*)(_cse8)) = t109;
    vm_loop_push(((uint64_t)((*(uint32_t*)(_cse7)))));
    t3 = ((uint64_t)(t17) + 0x8);
    do {
      // b16 @0x113c00
      t65 = (*t3);
      (*t3) = t65;
      _cse9 = ((uint64_t)(t3) - 0x4);
      (*(uint32_t*)(_cse9)) = t65;
      t66 = (*(uint32_t*)(_cse9));
      vm_loop_push(0x10);
      (*(uint32_t*)(_cse9)) = 0x0;
      (*(uint32_t*)(((uint64_t)(t3) - 0x8))) = ((t66 * 0x10) + 0x49);
      t4 = 0x0; /* t4: never set up on this edge */
      do {
        // b17 @0x113d44
        _cse10 = ((uint64_t)(t3) - 0x8);
        t67 = (*(uint32_t*)(_cse10));
        (*(uint32_t*)(_cse10)) = t67;
        _cse11 = ((uint64_t)(t3) - 0xc);
        (*(uint32_t*)(_cse11)) = t67;
        t68 = (*(uint32_t*)(__entry_vloc));
        (*(uint32_t*)(_cse11)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse11)))) << 0x2))));
        _cse12 = ((uint64_t)(t3) - 0x10);
        (*(uint32_t*)(_cse12)) = t68;
        _cse13 = ((uint64_t)(t3) - 0x4);
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse12)) + (*(uint32_t*)(_cse13))))) << 0x2)))) = (*(uint32_t*)(((uint64_t)(t3) - 0xc)));
        (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse10)) + 0x1);
        t69 = (*(uint32_t*)(_cse10));
        (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse13));
        (*(uint32_t*)(_cse13)) = t69;
        (*(uint32_t*)(_cse10)) = ((*(uint32_t*)(_cse10)) + 0x1);
        t70 = (*(uint32_t*)(_cse10));
        (*(uint32_t*)(_cse10)) = (*(uint32_t*)(_cse13));
        (*(uint32_t*)(_cse13)) = t70;
        t71 = vm_loop_dec(t4);
        if (((uint32_t)(t71))) {
          t4 = t71;
        }
      } while (((uint32_t)(t71)));
      // b18 @0x113f1c
      vm_loop_push(0x30);
      (*(uint32_t*)(((uint64_t)(t3) - 0x4))) = 0x10;
      t0 = 0x0; /* t0: never set up on this edge */
      t1 = ((uint64_t)(t3) - 0x4);
      do {
        // b3 @0x10954c
        t25 = (*t1);
        (*t1) = t25;
        _cse14 = ((uint64_t)(t1) - 0x4);
        (*(uint32_t*)(_cse14)) = t25;
        _cse15 = ((uint64_t)(t1) - 0x8);
        (*(uint32_t*)(_cse15)) = 0xf;
        t26 = (*(uint32_t*)(_cse15));
        _cse16 = ((uint64_t)(t1) - 0x4);
        (*(uint32_t*)(_cse15)) = (*(uint32_t*)(_cse16));
        (*(uint32_t*)(_cse16)) = t26;
        t27 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse15)) - (*(uint32_t*)(_cse16))) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
        vm_enter_frame(t0);
        (*(uint32_t*)(_cse14)) = t27;
        (*(uint32_t*)(_cse15)) = t27;
        (*(uint32_t*)(((uint64_t)(t1) - 0xc))) = 0x7;
        (*(uint32_t*)(((uint64_t)(t1) - 0x10))) = t27;
        vm_rotr32();
        // b4 @0x109e0c
        _cse17 = ((uint64_t)(t1) - 0x10);
        t28 = (*(uint32_t*)(_cse17));
        _cse18 = ((uint64_t)(t1) - 0x8);
        (*(uint32_t*)(_cse17)) = (*(uint32_t*)(_cse18));
        (*(uint32_t*)(_cse18)) = t28;
        _cse19 = ((uint64_t)(t1) - 0x14);
        (*(uint32_t*)(_cse19)) = 0x12;
        t29 = (*(uint32_t*)(_cse19));
        _cse20 = ((uint64_t)(t1) - 0x10);
        (*(uint32_t*)(_cse19)) = (*(uint32_t*)(_cse20));
        (*(uint32_t*)(_cse20)) = t29;
        vm_enter_frame();
        vm_rotr32();
        // b7 @0x10e940
        _cse21 = ((uint64_t)(t1) - 0x14);
        t36 = (*(uint32_t*)(_cse21));
        _cse22 = ((uint64_t)(t1) - 0x10);
        (*(uint32_t*)(_cse21)) = (*(uint32_t*)(_cse22));
        (*(uint32_t*)(_cse22)) = t36;
        _cse23 = ((uint64_t)(t1) - 0x18);
        (*(uint32_t*)(_cse23)) = 0x3;
        t37 = (*(uint32_t*)(_cse23));
        _cse24 = ((uint64_t)(t1) - 0x14);
        (*(uint32_t*)(_cse23)) = (*(uint32_t*)(_cse24));
        (*(uint32_t*)(_cse24)) = t37;
        _cse25 = ((uint64_t)(t1) - 0xc);
        (*(uint32_t*)(_cse25)) = ((*(uint32_t*)(_cse25)) ^ ((*(uint32_t*)(_cse22)) ^ ((*(uint32_t*)(_cse23)) >> ((*(uint32_t*)(_cse24)) & 0x1f))));
        t38 = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(((uint64_t)(t1) - 0x8))) - 0x2) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
        vm_enter_frame();
        (*(uint32_t*)(_cse22)) = t38;
        (*(uint32_t*)(_cse24)) = t38;
        (*(uint32_t*)(((uint64_t)(t1) - 0x18))) = 0x11;
        (*(uint32_t*)(((uint64_t)(t1) - 0x1c))) = t38;
        vm_rotr32();
        // b11 @0x111cc4
        _cse26 = ((uint64_t)(t1) - 0x1c);
        t45 = (*(uint32_t*)(_cse26));
        _cse27 = ((uint64_t)(t1) - 0x14);
        (*(uint32_t*)(_cse26)) = (*(uint32_t*)(_cse27));
        (*(uint32_t*)(_cse27)) = t45;
        _cse28 = ((uint64_t)(t1) - 0x20);
        (*(uint32_t*)(_cse28)) = 0x13;
        t46 = (*(uint32_t*)(_cse28));
        (*(uint32_t*)(_cse28)) = (*(uint32_t*)(_cse26));
        (*(uint32_t*)(_cse26)) = t46;
        vm_enter_frame();
        vm_rotr32();
        // b2 @0x108f8c
        _cse29 = ((uint64_t)(t1) - 0x20);
        t21 = (*(uint32_t*)(_cse29));
        _cse30 = ((uint64_t)(t1) - 0x1c);
        (*(uint32_t*)(_cse29)) = (*(uint32_t*)(_cse30));
        (*(uint32_t*)(_cse30)) = t21;
        _cse31 = ((uint64_t)(t1) - 0x24);
        (*(uint32_t*)(_cse31)) = 0xa;
        t22 = (*(uint32_t*)(_cse31));
        (*(uint32_t*)(_cse31)) = (*(uint32_t*)(_cse29));
        (*(uint32_t*)(_cse29)) = t22;
        _cse32 = ((uint64_t)(t1) - 0x18);
        (*(uint32_t*)(_cse32)) = ((*(uint32_t*)(_cse32)) ^ ((*(uint32_t*)(_cse30)) ^ ((*(uint32_t*)(_cse31)) >> ((*(uint32_t*)(_cse29)) & 0x1f))));
        _cse33 = ((uint64_t)(t1) - 0x10);
        (*(uint32_t*)(_cse30)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse33)) - 0x10) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
        _cse34 = ((uint64_t)(t1) - 0x14);
        (*(uint32_t*)(_cse34)) = ((*(uint32_t*)(_cse34)) + ((*(uint32_t*)(_cse32)) + ((*(uint32_t*)(_cse30)) + (*(uint32_t*)((__entry_vloc + (((uint64_t)((((*(uint32_t*)(_cse33)) - 0x7) + (*(uint32_t*)(__entry_vloc))))) << 0x2)))))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse33)) + (*(uint32_t*)(__entry_vloc))))) << 0x2)))) = (*(uint32_t*)(_cse34));
        t23 = (*(uint32_t*)(_cse33));
        t24 = vm_loop_dec();
        (*(uint32_t*)(_cse33)) = (t23 + 0x1);
        if (((uint32_t)(t24))) {
          t0 = t24;
          t1 = ((uint64_t)(t1) - 0x10);
        }
      } while (((uint32_t)(t24)));
      // b19 @0x117a2c
      vm_loop_push(0x8);
      (*(uint32_t*)(((uint64_t)(t1) - 0x10))) = 0x0;
      t5 = 0x0; /* t5: never set up on this edge */
      do {
        // b20 @0x117aa0
        _cse35 = ((uint64_t)(t1) - 0x10);
        t72 = (*(uint32_t*)(_cse35));
        (*(uint32_t*)(_cse35)) = t72;
        _cse36 = ((uint64_t)(t1) - 0x14);
        (*(uint32_t*)(_cse36)) = t72;
        (*(uint32_t*)(_cse36)) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse36)) + 0x41))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse35)) + ((*(uint32_t*)(__entry_vloc)) + 0x40)))) << 0x2)))) = (*(uint32_t*)(_cse36));
        t73 = (*(uint32_t*)(_cse35));
        t74 = vm_loop_dec(t5);
        (*(uint32_t*)(_cse35)) = (t73 + 0x1);
        if (((uint32_t)(t74))) {
          t5 = t74;
        }
      } while (((uint32_t)(t74)));
      // b21 @0x117cd4
      vm_loop_push(0x40);
      (*(uint32_t*)(((uint64_t)(t1) - 0x10))) = 0x0;
      t6 = 0x0; /* t6: never set up on this edge */
      t7 = ((uint64_t)(t1) - 0x10);
      do {
        // b22 @0x117d48
        t75 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2))));
        vm_enter_frame(t6);
        (*(uint32_t*)(((uint64_t)(t7) - 0x4))) = t75;
        (*(uint32_t*)(((uint64_t)(t7) - 0x8))) = t75;
        (*(uint32_t*)(((uint64_t)(t7) - 0xc))) = 0x6;
        (*(uint32_t*)(((uint64_t)(t7) - 0x10))) = t75;
        vm_rotr32();
        // b6 @0x10d338
        _cse37 = ((uint64_t)(t7) - 0x10);
        t34 = (*(uint32_t*)(_cse37));
        _cse38 = ((uint64_t)(t7) - 0x8);
        (*(uint32_t*)(_cse37)) = (*(uint32_t*)(_cse38));
        (*(uint32_t*)(_cse38)) = t34;
        _cse39 = ((uint64_t)(t7) - 0x14);
        (*(uint32_t*)(_cse39)) = 0xb;
        t35 = (*(uint32_t*)(_cse39));
        _cse40 = ((uint64_t)(t7) - 0x10);
        (*(uint32_t*)(_cse39)) = (*(uint32_t*)(_cse40));
        (*(uint32_t*)(_cse40)) = t35;
        vm_enter_frame();
        vm_rotr32();
        // b10 @0x111310
        _cse41 = ((uint64_t)(t7) - 0x14);
        t43 = (*(uint32_t*)(_cse41));
        _cse42 = ((uint64_t)(t7) - 0x10);
        (*(uint32_t*)(_cse41)) = (*(uint32_t*)(_cse42));
        (*(uint32_t*)(_cse42)) = t43;
        _cse43 = ((uint64_t)(t7) - 0x18);
        (*(uint32_t*)(_cse43)) = 0x19;
        t44 = (*(uint32_t*)(_cse43));
        _cse44 = ((uint64_t)(t7) - 0x14);
        (*(uint32_t*)(_cse43)) = (*(uint32_t*)(_cse44));
        (*(uint32_t*)(_cse44)) = t44;
        vm_enter_frame();
        vm_rotr32();
        // b5 @0x10a814
        _cse45 = ((uint64_t)(t7) - 0x10);
        _cse46 = ((uint64_t)(t7) - 0x14);
        (*(uint32_t*)(_cse45)) = ((((*(uint32_t*)(_cse45)) ^ ((*(uint32_t*)(_cse46)) ^ (*(uint32_t*)(((uint64_t)(t7) - 0x18))))) + (((*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2)))) & (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x45))) << 0x2))))) ^ ((~((*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2)))))) & (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x46))) << 0x2))))))) + (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x47))) << 0x2)))));
        t30 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(((uint64_t)(t7) - 0xc))) + 0x1))) << 0x2))));
        t31 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(((uint64_t)(t7) - 0xc))) + (*(uint32_t*)(__entry_vloc))))) << 0x2))));
        t32 = (*(uint32_t*)(_cse45));
        t33 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2))));
        vm_enter_frame();
        (*(uint32_t*)(_cse45)) = (t32 + ((t30 ^ 0xaaaaaaaa) + t31));
        (*(uint32_t*)(_cse46)) = t33;
        (*(uint32_t*)(((uint64_t)(t7) - 0x18))) = t33;
        (*(uint32_t*)(((uint64_t)(t7) - 0x1c))) = 0x2;
        (*(uint32_t*)(((uint64_t)(t7) - 0x20))) = t33;
        vm_rotr32();
        // b9 @0x1104f4
        _cse47 = ((uint64_t)(t7) - 0x20);
        t41 = (*(uint32_t*)(_cse47));
        _cse48 = ((uint64_t)(t7) - 0x18);
        (*(uint32_t*)(_cse47)) = (*(uint32_t*)(_cse48));
        (*(uint32_t*)(_cse48)) = t41;
        _cse49 = ((uint64_t)(t7) - 0x24);
        (*(uint32_t*)(_cse49)) = 0xd;
        t42 = (*(uint32_t*)(_cse49));
        (*(uint32_t*)(_cse49)) = (*(uint32_t*)(_cse47));
        (*(uint32_t*)(_cse47)) = t42;
        vm_enter_frame();
        vm_rotr32();
        // b8 @0x10efdc
        _cse50 = ((uint64_t)(t7) - 0x24);
        t39 = (*(uint32_t*)(_cse50));
        _cse51 = ((uint64_t)(t7) - 0x20);
        (*(uint32_t*)(_cse50)) = (*(uint32_t*)(_cse51));
        (*(uint32_t*)(_cse51)) = t39;
        _cse52 = ((uint64_t)(t7) - 0x28);
        (*(uint32_t*)(_cse52)) = 0x16;
        t40 = (*(uint32_t*)(_cse52));
        (*(uint32_t*)(_cse52)) = (*(uint32_t*)(_cse50));
        (*(uint32_t*)(_cse50)) = t40;
        vm_enter_frame();
        vm_rotr32();
        // b12 @0x11248c
        t47 = (*(uint32_t*)(((uint64_t)(t7) - 0x28)));
        _cse53 = ((uint64_t)(t7) - 0x24);
        t48 = (*(uint32_t*)(_cse53));
        _cse54 = ((uint64_t)(t7) - 0x20);
        t49 = (*(uint32_t*)(_cse54));
        t50 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x42))) << 0x2))));
        t51 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2))));
        t52 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x41))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x47))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x46))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x46))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x45))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x45))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2))));
        (*(uint32_t*)(_cse54)) = ((t49 ^ (t48 ^ t47)) + ((t50 & t52) ^ ((t50 & t51) ^ (t51 & t52))));
        t53 = (*(uint32_t*)(_cse54));
        _cse55 = ((uint64_t)(t7) - 0x1c);
        (*(uint32_t*)(_cse54)) = (*(uint32_t*)(_cse55));
        (*(uint32_t*)(_cse55)) = t53;
        t54 = (*(uint32_t*)(_cse54));
        (*(uint32_t*)(_cse54)) = t54;
        (*(uint32_t*)(_cse53)) = t54;
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x44))) << 0x2)))) = ((*(uint32_t*)(_cse53)) + (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x43))) << 0x2)))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x43))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x42))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x42))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x41))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x41))) << 0x2)))) = (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2))));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(__entry_vloc)) + 0x40))) << 0x2)))) = ((*(uint32_t*)(_cse55)) + (*(uint32_t*)(_cse54)));
        _cse56 = ((uint64_t)(t7) - 0x18);
        t55 = (*(uint32_t*)(_cse56));
        t56 = vm_loop_dec();
        (*(uint32_t*)(_cse56)) = (t55 + 0x1);
        if (((uint32_t)(t56))) {
          t6 = t56;
          t7 = ((uint64_t)(t7) - 0x18);
        }
      } while (((uint32_t)(t56)));
      // b13 @0x113860
      vm_loop_push(0x8);
      (*(uint32_t*)(((uint64_t)(t7) - 0x18))) = 0x0;
      t2 = 0x0; /* t2: never set up on this edge */
      do {
        // b14 @0x1138d4
        _cse57 = ((uint64_t)(t7) - 0x18);
        t57 = (*(uint32_t*)(_cse57));
        (*(uint32_t*)(_cse57)) = t57;
        _cse58 = ((uint64_t)(t7) - 0x1c);
        (*(uint32_t*)(_cse58)) = t57;
        _cse59 = ((*(uint32_t*)(_cse58)) + 0x41);
        t58 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse59)) << 0x2))));
        t59 = (*(uint32_t*)(__entry_vloc));
        (*(uint32_t*)(_cse58)) = _cse59;
        _cse60 = ((uint64_t)(t7) - 0x20);
        (*(uint32_t*)(_cse60)) = t58;
        _cse61 = ((uint64_t)(t7) - 0x24);
        (*(uint32_t*)(_cse61)) = (t59 + 0x40);
        (*(uint32_t*)(_cse60)) = ((*(uint32_t*)(_cse60)) + (*(uint32_t*)((__entry_vloc + (((uint64_t)(((*(uint32_t*)(_cse61)) + (*(uint32_t*)(_cse57))))) << 0x2)))));
        t60 = (*(uint32_t*)(_cse60));
        (*(uint32_t*)(_cse60)) = (*(uint32_t*)(_cse58));
        (*(uint32_t*)(_cse58)) = t60;
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse60)))) << 0x2)))) = (*(uint32_t*)(_cse58));
        t61 = (*(uint32_t*)(_cse57));
        t62 = vm_loop_dec(t2);
        (*(uint32_t*)(_cse57)) = (t61 + 0x1);
        if (((uint32_t)(t62))) {
          t2 = t62;
        }
      } while (((uint32_t)(t62)));
      // b15 @0x113bb0
      _cse62 = ((uint64_t)(t7) - 0x14);
      t63 = (*(uint32_t*)(_cse62));
      t64 = vm_loop_dec(t62);
      (*(uint32_t*)(_cse62)) = (t63 + 0x1);
      if (((uint32_t)(t64))) {
        t3 = ((uint64_t)(t7) - 0x14);
      }
    } while (((uint32_t)(t64)));
    // b36 @0x1246b4
    (*(uint32_t*)(((uint64_t)(t7) - 0x14))) = 0x8;
    (*(uint32_t*)(((uint64_t)(t7) - 0x18))) = 0x41;
    // b37 @0x124730
    vm_io_leave_frame(0x63);
    vm_io_enter_frame(0x63);
    // b38 @0x124798
    return /*undef*/0x0;
  }
  // b27 @0x123138
  t79 = vm_io_load(0x63, ((uint64_t)(t10)));
  (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t10))) << 0x2)))) = ((uint32_t)(t79));
  t10 = (t10 + 0x1);
  t11 = 0x0; /* t11: never set up on this edge */
  goto L_0x123130;
}
