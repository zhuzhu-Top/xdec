#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_store(); // 0x90000020
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_io_enter_frame(); // 0x90000040
uint64_t vm_io_leave_frame(); // 0x90000050
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

void vm_sub_1089a4(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t var_c; // sp-12
  uint32_t var_10; // sp-16
  uint32_t var_14; // sp-20
  uint32_t var_18; // sp-24
  uint32_t t0, t1, t2, t3, t6, t9, t12, t15, t18, t19, t20, t21;
  uint32_t t22, t23, t24, t25, t26, t27, t28, t29, t32, t35, t36, t37;
  uint32_t t38, t40, t41, t42, t43, t44, t45, t46, t47, t48, t50, t51;
  uint32_t t52, t53, t54, t55, t56, t57, t58, t60, t61, t62, t63, t64;
  uint32_t t65, t66, t67, t68, t70, t71, t72, t73, t74, t75, t77, t85;
  uint32_t t86, t87, t88, t89, t97, t98, t99, t100, t101, t109, t110, t111;
  uint32_t t112, t113, t128, t129, t130, t131, t146, t147, t148, t149, t150, t158;
  uint32_t t159, t160, t161, t162, t170, t171, t172, t173, t174, t182, t183, t184;
  uint32_t t192, t193, t194, t195, t203, t204, t205, t206, t214, t215, t216, t217;
  uint32_t _cse2, _cse5, _cse4, _cse6, _cse3, _cse7, _cse8, _cse11, _cse14, _cse13, _cse15, _cse12;
  uint32_t _cse16, _cse17, _cse20, _cse23, _cse22, _cse24, _cse21, _cse25, _cse26, _cse29, _cse28, _cse30;
  uint32_t _cse27, _cse31, _cse32, _cse35, _cse38, _cse37, _cse39, _cse36, _cse40, _cse41, _cse44, _cse47;
  uint32_t _cse46, _cse48, _cse45, _cse49, _cse50, _cse53, _cse56, _cse55, _cse57, _cse54, _cse58, _cse59;
  uint32_t _cse62, _cse61, _cse63, _cse60, _cse64, _cse65, _cse68, _cse71, _cse70, _cse72, _cse69, _cse73;
  uint32_t _cse74, _cse77, _cse80, _cse79, _cse81, _cse78, _cse82, _cse83, _cse86, _cse89, _cse88, _cse90;
  uint32_t _cse87, _cse91, _cse92, _cse95, _cse98, _cse101, _cse107, _cse106, _cse108, _cse105, _cse109, _cse115;
  uint32_t _cse114, _cse116, _cse113, _cse117, _cse123, _cse122, _cse124, _cse121, _cse125, _cse131, _cse130, _cse132;
  uint32_t _cse129, _cse133, _cse139, _cse138, _cse140, _cse137, _cse141;
  uint64_t t4, t7, t10, t13, t16, t30, t31, t33, t34, t39, t49, t59;
  uint64_t t69, t76, t78, t79, t80, t81, t82, t83, t84, t90, t91, t92;
  uint64_t t93, t94, t95, t96, t102, t103, t104, t105, t106, t107, t108, t114;
  uint64_t t115, t116, t117, t118, t119, t120, t121, t122, t123, t124, t125, t126;
  uint64_t t127, t132, t133, t134, t135, t136, t137, t138, t139, t140, t141, t142;
  uint64_t t143, t144, t145, t151, t152, t153, t154, t155, t156, t157, t163, t164;
  uint64_t t165, t166, t167, t168, t169, t175, t176, t177, t178, t179, t180, t181;
  uint64_t t185, t186, t187, t188, t189, t190, t191, t196, t197, t198, t199, t200;
  uint64_t t201, t202, t207, t208, t209, t210, t211, t212, t213, t218, t219, t220;
  uint64_t t221, t222, t223, t224, t225, t226, t227, t228, t229, t230, t231, t232;
  uint64_t t233, t234, t235, t236, t237, t238, _cse1, _cse0, _cse10, _cse9, _cse19, _cse18;
  uint64_t _cse34, _cse33, _cse43, _cse42, _cse52, _cse51, _cse67, _cse66, _cse76, _cse75, _cse85, _cse84;
  uint64_t _cse94, _cse93, _cse97, _cse96, _cse100, _cse99, _cse102, _cse103, _cse104, _cse110, _cse111, _cse112;
  uint64_t _cse118, _cse119, _cse120, _cse126, _cse127, _cse128, _cse134, _cse135, _cse136;
  uint32_t* t5, t8, t11, t14, t17;

  // b0 @0x1089a4
  t30 = vm_io_len(0x63, arg2, arg3, arg4);
  var_4 = 0x1;
  t0 = 0x0;
  t1 = ((uint32_t)(t30));
  while (true) {
    // b2 @0x108a24
    if ((t1 == t0)) {
      // b4 @0x109860
      t32 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_4)) << 0x2))));
      t33 = vm_io_len(0x63);
      var_4 = t32;
      t2 = 0x0;
      t3 = ((uint32_t)(t33));
      // b5 @0x109908
      if ((t3 != t2)) {
L_0x109910:
        // b6 @0x109910
        t34 = vm_io_load(0x63, ((uint64_t)(t2)));
        (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t2))) << 0x2)))) = ((uint32_t)(t34));
        t2 = (t2 + 0x1);
        t3 = 0x0; /* t3: never set up on this edge */
        // b5 @0x109908
        if ((t3 != t2)) {
          goto L_0x109910;
        }
      }
      // b7 @0x10b75c
      var_8 = 0x4;
      var_8 = (var_4 / 0x4);
      var_c = 0x10;
      var_c = (var_4 - ((var_4 / 0x10) * 0x10));
      if (((!((0x0 != (var_4 - ((var_4 / 0x10) * 0x10))))) == 0x0)) {
        // b14 @0x11460c
        t41 = var_c;
        var_c = t41;
        var_10 = t41;
        if (((!((0x1 != t41))) == 0x0)) {
          // b21 @0x116f3c
          t51 = var_c;
          var_c = t51;
          var_10 = t51;
          if (((!((0x2 != t51))) == 0x0)) {
            // b28 @0x1188ec
            t61 = var_c;
            var_c = t61;
            var_10 = t61;
            if (((!((0x3 != t61))) == 0x0)) {
              // b35 @0x11dddc
              t71 = var_c;
              var_c = t71;
              var_10 = t71;
              if (((!((0x4 != t71))) == 0x0)) {
                // b46 @0x120058
                t85 = var_c;
                var_c = t85;
                var_10 = t85;
                if (((!((0x5 != t85))) == 0x0)) {
                  // b55 @0x1210ec
                  t97 = var_c;
                  var_c = t97;
                  var_10 = t97;
                  if (((!((0x6 != t97))) == 0x0)) {
                    // b64 @0x1218a8
                    t109 = var_c;
                    var_c = t109;
                    var_10 = t109;
                    if (((!((0x7 != t109))) == 0x0)) {
                      // b77 @0x12215c
                      t128 = var_c;
                      var_c = t128;
                      var_10 = t128;
                      if (((!((0x8 != t128))) == 0x0)) {
                        // b90 @0x122a64
                        t146 = var_c;
                        var_c = t146;
                        var_10 = t146;
                        if (((!((0x9 != t146))) == 0x0)) {
                          // b99 @0x12326c
                          t158 = var_c;
                          var_c = t158;
                          var_10 = t158;
                          if (((!((0xa != t158))) == 0x0)) {
                            // b108 @0x123cd8
                            t170 = var_c;
                            var_c = t170;
                            var_10 = t170;
                            if (((!((0xb != t170))) == 0x0)) {
                              // b117 @0x124db4
                              t182 = var_c;
                              var_c = t182;
                              var_10 = t182;
                              if (((!((0xc != t182))) == 0x0)) {
                                // b126 @0x127094
                                t192 = var_c;
                                var_c = t192;
                                var_10 = t192;
                                if (((!((0xd != t192))) == 0x0)) {
                                  // b135 @0x1277a8
                                  t203 = var_c;
                                  var_c = t203;
                                  var_10 = t203;
                                  if (((!((0xe != t203))) == 0x0)) {
                                    // b144 @0x127fdc
                                    t214 = var_c;
                                    var_c = t214;
                                    var_10 = t214;
                                    if (((!((0xf != t214))) == 0x0)) {
                                      goto L_0x10b8d8;
                                    } else {
                                      // b145 @0x128068
                                      t215 = var_8;
                                      var_8 = t215;
                                      var_c = t215;
                                      _cse1 = (((uint64_t)(t215)) << 0x2);
                                      _cse0 = (__entry_vloc + _cse1);
                                      t216 = (*(uint32_t*)(_cse0));
                                      var_c = (_cse2 | 0x1);
                                      _cse2 = (t216 & 0xffffff00);
                                      var_c = t215;
                                      var_8 = var_c;
                                      (*(uint32_t*)(_cse0)) = var_c;
                                      t217 = var_4;
                                      _cse5 = (t217 + 0x1);
                                      _cse4 = (_cse5 / 0x4);
                                      _cse6 = (!(((_cse5 - (_cse4 * 0x4)) <= 0x0)));
                                      _cse3 = (_cse4 + _cse6);
                                      (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse3)) << 0x2)))) = _cse5;
                                      var_4 = _cse3;
                                      var_8 = 0x1;
                                      var_c = _cse3;
                                      // b146 @0x128480
                                      vm_io_leave_frame(0x63);
                                      vm_io_enter_frame(0x63);
                                      t29 = 0x0;
                                      // b147 @0x1284e8
                                      _cse7 = ((uint32_t)(/*undef*/0x0));
                                      if (((_cse7 + _cse7) > (_cse7 + t29))) {
L_0x1284f4:
                                        // b148 @0x1284f4
                                        vm_io_store(0x63, ((uint64_t)(t29)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t29))) << 0x2)))))));
                                        t29 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                                        // b147 @0x1284e8
                                        _cse8 = ((uint32_t)(/*undef*/0x0));
                                        if (((_cse8 + _cse8) > (_cse8 + t29))) {
                                          goto L_0x1284f4;
                                        }
                                      }
                                      // b157 @0x128718
                                      var_8 = 0x0;
                                      // b158 @0x128768
                                      vm_io_leave_frame(0x63);
                                      vm_io_enter_frame(0x63);
                                      // b159 @0x1287d0
                                      return;
                                    }
                                  }
                                  // b136 @0x127838
                                  t204 = var_8;
                                  var_8 = t204;
                                  var_c = t204;
                                  _cse10 = (((uint64_t)(t204)) << 0x2);
                                  _cse9 = (__entry_vloc + _cse10);
                                  t205 = (*(uint32_t*)(_cse9));
                                  var_c = (_cse11 | 0x202);
                                  _cse11 = (t205 & 0xffff0000);
                                  var_c = t204;
                                  var_8 = var_c;
                                  (*(uint32_t*)(_cse9)) = var_c;
                                  t206 = var_4;
                                  _cse14 = (t206 + 0x2);
                                  _cse13 = (_cse14 / 0x4);
                                  _cse15 = (!(((_cse14 - (_cse13 * 0x4)) <= 0x0)));
                                  _cse12 = (_cse13 + _cse15);
                                  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse12)) << 0x2)))) = _cse14;
                                  var_4 = _cse12;
                                  var_8 = 0x1;
                                  var_c = _cse12;
                                  // b137 @0x127c7c
                                  vm_io_leave_frame(0x63);
                                  vm_io_enter_frame(0x63);
                                  t28 = 0x0;
                                  // b138 @0x127ce4
                                  _cse16 = ((uint32_t)(/*undef*/0x0));
                                  if (((_cse16 + _cse16) > (_cse16 + t28))) {
L_0x127cf0:
                                    // b139 @0x127cf0
                                    vm_io_store(0x63, ((uint64_t)(t28)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t28))) << 0x2)))))));
                                    t28 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                                    // b138 @0x127ce4
                                    _cse17 = ((uint32_t)(/*undef*/0x0));
                                    if (((_cse17 + _cse17) > (_cse17 + t28))) {
                                      goto L_0x127cf0;
                                    }
                                  }
                                  // b153 @0x128620
                                  var_8 = 0x0;
                                  // b154 @0x128670
                                  vm_io_leave_frame(0x63);
                                  vm_io_enter_frame(0x63);
                                  // b155 @0x1286d8
                                  return;
                                } else {
                                  // b127 @0x127124
                                  t193 = var_8;
                                  var_8 = t193;
                                  var_c = t193;
                                  _cse19 = (((uint64_t)(t193)) << 0x2);
                                  _cse18 = (__entry_vloc + _cse19);
                                  t194 = (*(uint32_t*)(_cse18));
                                  var_c = (_cse20 | 0x30303);
                                  _cse20 = (t194 & 0xff000000);
                                  var_c = t193;
                                  var_8 = var_c;
                                  (*(uint32_t*)(_cse18)) = var_c;
                                  t195 = var_4;
                                  _cse23 = (t195 + 0x3);
                                  _cse22 = (_cse23 / 0x4);
                                  _cse24 = (!(((_cse23 - (_cse22 * 0x4)) <= 0x0)));
                                  _cse21 = (_cse22 + _cse24);
                                  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse21)) << 0x2)))) = _cse23;
                                  var_4 = _cse21;
                                  var_8 = 0x1;
                                  var_c = _cse21;
                                  // b128 @0x12756c
                                  vm_io_leave_frame(0x63);
                                  vm_io_enter_frame(0x63);
                                  t27 = 0x0;
                                  // b129 @0x1275d4
                                  _cse25 = ((uint32_t)(/*undef*/0x0));
                                  if (((_cse25 + _cse25) > (_cse25 + t27))) {
L_0x1275e0:
                                    // b130 @0x1275e0
                                    vm_io_store(0x63, ((uint64_t)(t27)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t27))) << 0x2)))))));
                                    t27 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                                    // b129 @0x1275d4
                                    _cse26 = ((uint32_t)(/*undef*/0x0));
                                    if (((_cse26 + _cse26) > (_cse26 + t27))) {
                                      goto L_0x1275e0;
                                    }
                                  }
                                  // b149 @0x128528
                                  var_8 = 0x0;
                                  // b150 @0x128578
                                  vm_io_leave_frame(0x63);
                                  vm_io_enter_frame(0x63);
                                  // b151 @0x1285e0
                                  return;
                                }
                              }
                              // b118 @0x124e44
                              var_c = 0x4040404;
                              t183 = var_8;
                              var_c = t183;
                              var_8 = 0x4040404;
                              (*(uint32_t*)((__entry_vloc + (((uint64_t)(t183)) << 0x2)))) = 0x4040404;
                              t184 = var_4;
                              _cse29 = (t184 + 0x4);
                              _cse28 = (_cse29 / 0x4);
                              _cse30 = (!(((_cse29 - (_cse28 * 0x4)) <= 0x0)));
                              _cse27 = (_cse28 + _cse30);
                              (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse27)) << 0x2)))) = _cse29;
                              var_4 = _cse27;
                              var_8 = 0x1;
                              var_c = _cse27;
                              // b119 @0x12519c
                              vm_io_leave_frame(0x63);
                              vm_io_enter_frame(0x63);
                              t26 = 0x0;
                              // b120 @0x125204
                              _cse31 = ((uint32_t)(/*undef*/0x0));
                              if (((_cse31 + _cse31) > (_cse31 + t26))) {
L_0x125210:
                                // b121 @0x125210
                                vm_io_store(0x63, ((uint64_t)(t26)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t26))) << 0x2)))))));
                                t26 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                                // b120 @0x125204
                                _cse32 = ((uint32_t)(/*undef*/0x0));
                                if (((_cse32 + _cse32) > (_cse32 + t26))) {
                                  goto L_0x125210;
                                }
                              }
                              // b140 @0x127ee4
                              var_8 = 0x0;
                              // b141 @0x127f34
                              vm_io_leave_frame(0x63);
                              vm_io_enter_frame(0x63);
                              // b142 @0x127f9c
                              return;
                            } else {
                              // b109 @0x123d68
                              t171 = var_8;
                              var_8 = t171;
                              var_c = t171;
                              _cse34 = (((uint64_t)(t171)) << 0x2);
                              _cse33 = (__entry_vloc + _cse34);
                              t172 = (*(uint32_t*)(_cse33));
                              var_c = (_cse35 | 0x5);
                              _cse35 = (t172 & 0xffffff00);
                              (*(uint32_t*)(_cse33)) = var_c;
                              var_c = 0x5050505;
                              t173 = var_8;
                              var_c = t173;
                              var_8 = 0x5050505;
                              (*(uint32_t*)((__entry_vloc + (((uint64_t)((t173 + 0x1))) << 0x2)))) = 0x5050505;
                              t174 = var_4;
                              _cse38 = (t174 + 0x5);
                              _cse37 = (_cse38 / 0x4);
                              _cse39 = (!(((_cse38 - (_cse37 * 0x4)) <= 0x0)));
                              _cse36 = (_cse37 + _cse39);
                              (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse36)) << 0x2)))) = _cse38;
                              var_4 = _cse36;
                              var_8 = 0x1;
                              var_c = _cse36;
                              // b110 @0x124254
                              vm_io_leave_frame(0x63);
                              vm_io_enter_frame(0x63);
                              t25 = 0x0;
                              // b111 @0x1242bc
                              _cse40 = ((uint32_t)(/*undef*/0x0));
                              if (((_cse40 + _cse40) > (_cse40 + t25))) {
L_0x1242c8:
                                // b112 @0x1242c8
                                vm_io_store(0x63, ((uint64_t)(t25)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t25))) << 0x2)))))));
                                t25 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                                // b111 @0x1242bc
                                _cse41 = ((uint32_t)(/*undef*/0x0));
                                if (((_cse41 + _cse41) > (_cse41 + t25))) {
                                  goto L_0x1242c8;
                                }
                              }
                              // b131 @0x127614
                              var_8 = 0x0;
                              // b132 @0x127664
                              vm_io_leave_frame(0x63);
                              vm_io_enter_frame(0x63);
                              // b133 @0x1276cc
                              return;
                            }
                          }
                          // b100 @0x1232fc
                          t159 = var_8;
                          var_8 = t159;
                          var_c = t159;
                          _cse43 = (((uint64_t)(t159)) << 0x2);
                          _cse42 = (__entry_vloc + _cse43);
                          t160 = (*(uint32_t*)(_cse42));
                          var_c = (_cse44 | 0x606);
                          _cse44 = (t160 & 0xffff0000);
                          (*(uint32_t*)(_cse42)) = var_c;
                          var_c = 0x6060606;
                          t161 = var_8;
                          var_c = t161;
                          var_8 = 0x6060606;
                          (*(uint32_t*)((__entry_vloc + (((uint64_t)((t161 + 0x1))) << 0x2)))) = 0x6060606;
                          t162 = var_4;
                          _cse47 = (t162 + 0x6);
                          _cse46 = (_cse47 / 0x4);
                          _cse48 = (!(((_cse47 - (_cse46 * 0x4)) <= 0x0)));
                          _cse45 = (_cse46 + _cse48);
                          (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse45)) << 0x2)))) = _cse47;
                          var_4 = _cse45;
                          var_8 = 0x1;
                          var_c = _cse45;
                          // b101 @0x1237e4
                          vm_io_leave_frame(0x63);
                          vm_io_enter_frame(0x63);
                          t24 = 0x0;
                          // b102 @0x12384c
                          _cse49 = ((uint32_t)(/*undef*/0x0));
                          if (((_cse49 + _cse49) > (_cse49 + t24))) {
L_0x123858:
                            // b103 @0x123858
                            vm_io_store(0x63, ((uint64_t)(t24)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t24))) << 0x2)))))));
                            t24 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                            // b102 @0x12384c
                            _cse50 = ((uint32_t)(/*undef*/0x0));
                            if (((_cse50 + _cse50) > (_cse50 + t24))) {
                              goto L_0x123858;
                            }
                          }
                          // b122 @0x125260
                          var_8 = 0x0;
                          // b123 @0x1252b0
                          vm_io_leave_frame(0x63);
                          vm_io_enter_frame(0x63);
                          // b124 @0x125318
                          return;
                        } else {
                          // b91 @0x122af4
                          t147 = var_8;
                          var_8 = t147;
                          var_c = t147;
                          _cse52 = (((uint64_t)(t147)) << 0x2);
                          _cse51 = (__entry_vloc + _cse52);
                          t148 = (*(uint32_t*)(_cse51));
                          var_c = (_cse53 | 0x70707);
                          _cse53 = (t148 & 0xff000000);
                          (*(uint32_t*)(_cse51)) = var_c;
                          var_c = 0x7070707;
                          t149 = var_8;
                          var_c = t149;
                          var_8 = 0x7070707;
                          (*(uint32_t*)((__entry_vloc + (((uint64_t)((t149 + 0x1))) << 0x2)))) = 0x7070707;
                          t150 = var_4;
                          _cse56 = (t150 + 0x7);
                          _cse55 = (_cse56 / 0x4);
                          _cse57 = (!(((_cse56 - (_cse55 * 0x4)) <= 0x0)));
                          _cse54 = (_cse55 + _cse57);
                          (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse54)) << 0x2)))) = _cse56;
                          var_4 = _cse54;
                          var_8 = 0x1;
                          var_c = _cse54;
                          // b92 @0x122fe0
                          vm_io_leave_frame(0x63);
                          vm_io_enter_frame(0x63);
                          t23 = 0x0;
                          // b93 @0x123048
                          _cse58 = ((uint32_t)(/*undef*/0x0));
                          if (((_cse58 + _cse58) > (_cse58 + t23))) {
L_0x123054:
                            // b94 @0x123054
                            vm_io_store(0x63, ((uint64_t)(t23)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t23))) << 0x2)))))));
                            t23 = (((uint32_t)(/*undef*/0x0)) + 0x1);
                            // b93 @0x123048
                            _cse59 = ((uint32_t)(/*undef*/0x0));
                            if (((_cse59 + _cse59) > (_cse59 + t23))) {
                              goto L_0x123054;
                            }
                          }
                          // b113 @0x124b0c
                          var_8 = 0x0;
                          // b114 @0x124b5c
                          vm_io_leave_frame(0x63);
                          vm_io_enter_frame(0x63);
                          // b115 @0x124bc4
                          return;
                        }
                      }
                      // b78 @0x1221ec
                      var_c = 0x8080808;
                      var_10 = 0x8080808;
                      (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_8)) << 0x2)))) = 0x8080808;
                      t129 = var_c;
                      t130 = var_8;
                      var_c = t130;
                      var_8 = t129;
                      (*(uint32_t*)((__entry_vloc + (((uint64_t)((t130 + 0x1))) << 0x2)))) = t129;
                      t131 = var_4;
                      _cse62 = (t131 + 0x8);
                      _cse61 = (_cse62 / 0x4);
                      _cse63 = (!(((_cse62 - (_cse61 * 0x4)) <= 0x0)));
                      _cse60 = (_cse61 + _cse63);
                      (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse60)) << 0x2)))) = _cse62;
                      var_4 = _cse60;
                      var_8 = 0x1;
                      var_c = _cse60;
                      // b79 @0x1225e4
                      vm_io_leave_frame(0x63);
                      vm_io_enter_frame(0x63);
                      t22 = 0x0;
                      // b80 @0x12264c
                      _cse64 = ((uint32_t)(/*undef*/0x0));
                      if (((_cse64 + _cse64) > (_cse64 + t22))) {
L_0x122658:
                        // b81 @0x122658
                        vm_io_store(0x63, ((uint64_t)(t22)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t22))) << 0x2)))))));
                        t22 = (t22 + 0x1);
                        // b80 @0x12264c
                        _cse65 = ((uint32_t)(/*undef*/0x0));
                        if (((_cse65 + _cse65) > (_cse65 + t22))) {
                          goto L_0x122658;
                        }
                      }
                      // b104 @0x123a44
                      var_8 = 0x0;
                      // b105 @0x123a94
                      vm_io_leave_frame(0x63);
                      vm_io_enter_frame(0x63);
                      // b106 @0x123afc
                      return;
                    } else {
                      // b65 @0x121938
                      t110 = var_8;
                      var_8 = t110;
                      var_c = t110;
                      _cse67 = (((uint64_t)(t110)) << 0x2);
                      _cse66 = (__entry_vloc + _cse67);
                      t111 = (*(uint32_t*)(_cse66));
                      var_c = (_cse68 | 0x9);
                      _cse68 = (t111 & 0xffffff00);
                      (*(uint32_t*)(_cse66)) = var_c;
                      t112 = var_8;
                      (*(uint32_t*)((__entry_vloc + (((uint64_t)((t112 + 0x1))) << 0x2)))) = 0x9090909;
                      (*(uint32_t*)((__entry_vloc + (((uint64_t)((t112 + 0x2))) << 0x2)))) = 0x9090909;
                      t113 = var_4;
                      _cse71 = (t113 + 0x9);
                      _cse70 = (_cse71 / 0x4);
                      _cse72 = (!(((_cse71 - (_cse70 * 0x4)) <= 0x0)));
                      _cse69 = (_cse70 + _cse72);
                      (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse69)) << 0x2)))) = _cse71;
                      var_4 = _cse69;
                      var_8 = 0x1;
                      var_c = _cse69;
                      // b66 @0x121ec4
                      vm_io_leave_frame(0x63);
                      vm_io_enter_frame(0x63);
                      t21 = 0x0;
                      // b67 @0x121f2c
                      _cse73 = ((uint32_t)(/*undef*/0x0));
                      if (((_cse73 + _cse73) > (_cse73 + t21))) {
L_0x121f38:
                        // b68 @0x121f38
                        vm_io_store(0x63, ((uint64_t)(t21)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t21))) << 0x2)))))));
                        t21 = (t21 + 0x1);
                        // b67 @0x121f2c
                        _cse74 = ((uint32_t)(/*undef*/0x0));
                        if (((_cse74 + _cse74) > (_cse74 + t21))) {
                          goto L_0x121f38;
                        }
                      }
                      // b95 @0x123174
                      var_8 = 0x0;
                      // b96 @0x1231c4
                      vm_io_leave_frame(0x63);
                      vm_io_enter_frame(0x63);
                      // b97 @0x12322c
                      return;
                    }
                  }
                  // b56 @0x12117c
                  t98 = var_8;
                  var_8 = t98;
                  var_c = t98;
                  _cse76 = (((uint64_t)(t98)) << 0x2);
                  _cse75 = (__entry_vloc + _cse76);
                  t99 = (*(uint32_t*)(_cse75));
                  var_c = (_cse77 | 0xa0a);
                  _cse77 = (t99 & 0xffff0000);
                  (*(uint32_t*)(_cse75)) = var_c;
                  t100 = var_8;
                  (*(uint32_t*)((__entry_vloc + (((uint64_t)((t100 + 0x1))) << 0x2)))) = 0xa0a0a0a;
                  (*(uint32_t*)((__entry_vloc + (((uint64_t)((t100 + 0x2))) << 0x2)))) = 0xa0a0a0a;
                  t101 = var_4;
                  _cse80 = (t101 + 0xa);
                  _cse79 = (_cse80 / 0x4);
                  _cse81 = (!(((_cse80 - (_cse79 * 0x4)) <= 0x0)));
                  _cse78 = (_cse79 + _cse81);
                  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse78)) << 0x2)))) = _cse80;
                  var_4 = _cse78;
                  var_8 = 0x1;
                  var_c = _cse78;
                  // b57 @0x121708
                  vm_io_leave_frame(0x63);
                  vm_io_enter_frame(0x63);
                  t20 = 0x0;
                  // b58 @0x121770
                  _cse82 = ((uint32_t)(/*undef*/0x0));
                  if (((_cse82 + _cse82) > (_cse82 + t20))) {
L_0x12177c:
                    // b59 @0x12177c
                    vm_io_store(0x63, ((uint64_t)(t20)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t20))) << 0x2)))))));
                    t20 = (t20 + 0x1);
                    // b58 @0x121770
                    _cse83 = ((uint32_t)(/*undef*/0x0));
                    if (((_cse83 + _cse83) > (_cse83 + t20))) {
                      goto L_0x12177c;
                    }
                  }
                  // b86 @0x12296c
                  var_8 = 0x0;
                  // b87 @0x1229bc
                  vm_io_leave_frame(0x63);
                  vm_io_enter_frame(0x63);
                  // b88 @0x122a24
                  return;
                } else {
                  // b47 @0x1200e8
                  t86 = var_8;
                  var_8 = t86;
                  var_c = t86;
                  _cse85 = (((uint64_t)(t86)) << 0x2);
                  _cse84 = (__entry_vloc + _cse85);
                  t87 = (*(uint32_t*)(_cse84));
                  var_c = (_cse86 | 0xb0b0b);
                  _cse86 = (t87 & 0xff000000);
                  (*(uint32_t*)(_cse84)) = var_c;
                  t88 = var_8;
                  (*(uint32_t*)((__entry_vloc + (((uint64_t)((t88 + 0x1))) << 0x2)))) = 0xb0b0b0b;
                  (*(uint32_t*)((__entry_vloc + (((uint64_t)((t88 + 0x2))) << 0x2)))) = 0xb0b0b0b;
                  t89 = var_4;
                  _cse89 = (t89 + 0xb);
                  _cse88 = (_cse89 / 0x4);
                  _cse90 = (!(((_cse89 - (_cse88 * 0x4)) <= 0x0)));
                  _cse87 = (_cse88 + _cse90);
                  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse87)) << 0x2)))) = _cse89;
                  var_4 = _cse87;
                  var_8 = 0x1;
                  var_c = _cse87;
                  // b48 @0x120678
                  vm_io_leave_frame(0x63);
                  vm_io_enter_frame(0x63);
                  t19 = 0x0;
                  // b49 @0x1206e0
                  _cse91 = ((uint32_t)(/*undef*/0x0));
                  if (((_cse91 + _cse91) > (_cse91 + t19))) {
L_0x1206ec:
                    // b50 @0x1206ec
                    vm_io_store(0x63, ((uint64_t)(t19)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t19))) << 0x2)))))));
                    t19 = (t19 + 0x1);
                    // b49 @0x1206e0
                    _cse92 = ((uint32_t)(/*undef*/0x0));
                    if (((_cse92 + _cse92) > (_cse92 + t19))) {
                      goto L_0x1206ec;
                    }
                  }
                  // b73 @0x122064
                  var_8 = 0x0;
                  // b74 @0x1220b4
                  vm_io_leave_frame(0x63);
                  vm_io_enter_frame(0x63);
                  // b75 @0x12211c
                  return;
                }
              }
              // b36 @0x11de6c
              var_c = 0xc0c0c0c;
              var_10 = 0xc0c0c0c;
              var_14 = 0xc0c0c0c;
              var_14 = var_8;
              var_8 = 0xc0c0c0c;
              vm_loop_push(0x3);
              t16 = 0x0; /* t16: never set up on this edge */
              t17 = &var_14;
              goto L_0x11df20;
            } else {
              // b29 @0x11897c
              t62 = var_8;
              var_8 = t62;
              var_c = t62;
              _cse94 = (((uint64_t)(t62)) << 0x2);
              _cse93 = (__entry_vloc + _cse94);
              t63 = (*(uint32_t*)(_cse93));
              var_c = (_cse95 | 0xd);
              _cse95 = (t63 & 0xffffff00);
              (*(uint32_t*)(_cse93)) = var_c;
              t64 = var_8;
              vm_loop_push(0x3);
              var_8 = 0xd0d0d0d;
              var_c = 0xd0d0d0d;
              var_10 = 0xd0d0d0d;
              var_14 = (t64 + 0x1);
              t13 = 0x0; /* t13: never set up on this edge */
              t14 = &var_14;
              goto L_0x118bc4;
            }
          }
          // b22 @0x116fcc
          t52 = var_8;
          var_8 = t52;
          var_c = t52;
          _cse97 = (((uint64_t)(t52)) << 0x2);
          _cse96 = (__entry_vloc + _cse97);
          t53 = (*(uint32_t*)(_cse96));
          var_c = (_cse98 | 0xe0e);
          _cse98 = (t53 & 0xffff0000);
          (*(uint32_t*)(_cse96)) = var_c;
          t54 = var_8;
          vm_loop_push(0x3);
          var_8 = 0xe0e0e0e;
          var_c = 0xe0e0e0e;
          var_10 = 0xe0e0e0e;
          var_14 = (t54 + 0x1);
          t10 = 0x0; /* t10: never set up on this edge */
          t11 = &var_14;
          goto L_0x117210;
        } else {
          // b15 @0x1146a0
          t42 = var_8;
          var_8 = t42;
          var_c = t42;
          _cse100 = (((uint64_t)(t42)) << 0x2);
          _cse99 = (__entry_vloc + _cse100);
          t43 = (*(uint32_t*)(_cse99));
          var_c = (_cse101 | 0xf0f0f);
          _cse101 = (t43 & 0xff000000);
          (*(uint32_t*)(_cse99)) = var_c;
          t44 = var_8;
          vm_loop_push(0x3);
          var_8 = 0xf0f0f0f;
          var_c = 0xf0f0f0f;
          var_10 = 0xf0f0f0f;
          var_14 = (t44 + 0x1);
          t7 = 0x0; /* t7: never set up on this edge */
          t8 = &var_14;
          goto L_0x1148e8;
        }
      }
L_0x10b8d8:
      // b8 @0x10b8d8
      var_c = 0x10101010;
      var_10 = 0x10101010;
      var_14 = 0x10101010;
      var_18 = 0x10101010;
      var_18 = var_8;
      var_8 = 0x10101010;
      vm_loop_push(0x4);
      t4 = 0x0; /* t4: never set up on this edge */
      t5 = &var_18;
      goto L_0x10b9a4;
    } else {
      // b3 @0x108a2c
      t31 = vm_io_load(0x63, ((uint64_t)(t0)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t0))) << 0x2)))) = ((uint32_t)(t31));
      t0 = (t0 + 0x1);
      t1 = 0x0; /* t1: never set up on this edge */
      continue;
    }
  }
  /* indexed transform loop: dst[i] = src[i] + key; i = ?, step +4, element size 1 */
  do {
L_0x1148e8:
    // b16 @0x1148e8
    t45 = (*t8);
    (*t8) = t45;
    _cse102 = ((uint64_t)(t8) - 0x4);
    (*(uint32_t*)(_cse102)) = t45;
    t46 = (*(uint32_t*)(_cse102));
    _cse103 = ((uint64_t)(t8) + 0x4);
    (*(uint32_t*)(_cse102)) = (*(uint32_t*)(_cse103));
    (*(uint32_t*)(_cse103)) = t46;
    t47 = (*(uint32_t*)(_cse102));
    (*(uint32_t*)(_cse102)) = (*t8);
    (*t8) = t47;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse102)))) << 0x2)))) = (*t8);
    t48 = (*(uint32_t*)(_cse103));
    t49 = vm_loop_dec(t7);
    (*(uint32_t*)(_cse103)) = (t48 + 0x1);
    if (((uint32_t)(t49))) {
      t7 = t49;
      t8 = ((uint64_t)(t8) + 0x4);
    }
  } while (((uint32_t)(t49)));
  // b17 @0x1149b0
  _cse104 = ((uint64_t)(t8) + 0x8);
  t50 = (*(uint32_t*)(_cse104));
  _cse107 = (t50 + 0xf);
  _cse106 = (_cse107 / 0x4);
  _cse108 = (!(((_cse107 - (_cse106 * 0x4)) <= 0x0)));
  _cse105 = (_cse106 + _cse108);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse105)) << 0x2)))) = _cse107;
  (*(uint32_t*)(_cse104)) = _cse105;
  (*(uint32_t*)(((uint64_t)(t8) + 0x4))) = 0x1;
  (*t8) = _cse105;
  // b18 @0x114c90
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t9 = 0x0;
  while (true) {
    // b19 @0x114cf8
    _cse109 = ((uint32_t)(/*undef*/0x0));
    if (((_cse109 + _cse109) <= (_cse109 + t9))) {
      // b51 @0x120ff4
      (*(uint32_t*)(((uint64_t)(t8) + 0x4))) = 0x0;
      // b52 @0x121044
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b53 @0x1210ac
      return;
    } else {
      // b20 @0x114d04
      vm_io_store(0x63, ((uint64_t)(t9)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t9))) << 0x2)))))));
      t9 = (t9 + 0x1);
      continue;
    }
  }
  /* indexed transform loop: dst[i] = src[i] + key; i = ?, step +4, element size 1 */
  do {
L_0x117210:
    // b23 @0x117210
    t55 = (*t11);
    (*t11) = t55;
    _cse110 = ((uint64_t)(t11) - 0x4);
    (*(uint32_t*)(_cse110)) = t55;
    t56 = (*(uint32_t*)(_cse110));
    _cse111 = ((uint64_t)(t11) + 0x4);
    (*(uint32_t*)(_cse110)) = (*(uint32_t*)(_cse111));
    (*(uint32_t*)(_cse111)) = t56;
    t57 = (*(uint32_t*)(_cse110));
    (*(uint32_t*)(_cse110)) = (*t11);
    (*t11) = t57;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse110)))) << 0x2)))) = (*t11);
    t58 = (*(uint32_t*)(_cse111));
    t59 = vm_loop_dec(t10);
    (*(uint32_t*)(_cse111)) = (t58 + 0x1);
    if (((uint32_t)(t59))) {
      t10 = t59;
      t11 = ((uint64_t)(t11) + 0x4);
    }
  } while (((uint32_t)(t59)));
  // b24 @0x1172d8
  _cse112 = ((uint64_t)(t11) + 0x8);
  t60 = (*(uint32_t*)(_cse112));
  _cse115 = (t60 + 0xe);
  _cse114 = (_cse115 / 0x4);
  _cse116 = (!(((_cse115 - (_cse114 * 0x4)) <= 0x0)));
  _cse113 = (_cse114 + _cse116);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse113)) << 0x2)))) = _cse115;
  (*(uint32_t*)(_cse112)) = _cse113;
  (*(uint32_t*)(((uint64_t)(t11) + 0x4))) = 0x1;
  (*t11) = _cse113;
  // b25 @0x1175b8
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t12 = 0x0;
  while (true) {
    // b26 @0x117620
    _cse117 = ((uint32_t)(/*undef*/0x0));
    if (((_cse117 + _cse117) <= (_cse117 + t12))) {
      // b60 @0x1217b0
      (*(uint32_t*)(((uint64_t)(t11) + 0x4))) = 0x0;
      // b61 @0x121800
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b62 @0x121868
      return;
    } else {
      // b27 @0x11762c
      vm_io_store(0x63, ((uint64_t)(t12)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t12))) << 0x2)))))));
      t12 = (t12 + 0x1);
      continue;
    }
  }
  /* indexed transform loop: dst[i] = src[i] + key; i = ?, step +4, element size 1 */
  do {
L_0x118bc4:
    // b30 @0x118bc4
    t65 = (*t14);
    (*t14) = t65;
    _cse118 = ((uint64_t)(t14) - 0x4);
    (*(uint32_t*)(_cse118)) = t65;
    t66 = (*(uint32_t*)(_cse118));
    _cse119 = ((uint64_t)(t14) + 0x4);
    (*(uint32_t*)(_cse118)) = (*(uint32_t*)(_cse119));
    (*(uint32_t*)(_cse119)) = t66;
    t67 = (*(uint32_t*)(_cse118));
    (*(uint32_t*)(_cse118)) = (*t14);
    (*t14) = t67;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse118)))) << 0x2)))) = (*t14);
    t68 = (*(uint32_t*)(_cse119));
    t69 = vm_loop_dec(t13);
    (*(uint32_t*)(_cse119)) = (t68 + 0x1);
    if (((uint32_t)(t69))) {
      t13 = t69;
      t14 = ((uint64_t)(t14) + 0x4);
    }
  } while (((uint32_t)(t69)));
  // b31 @0x118c8c
  _cse120 = ((uint64_t)(t14) + 0x8);
  t70 = (*(uint32_t*)(_cse120));
  _cse123 = (t70 + 0xd);
  _cse122 = (_cse123 / 0x4);
  _cse124 = (!(((_cse123 - (_cse122 * 0x4)) <= 0x0)));
  _cse121 = (_cse122 + _cse124);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse121)) << 0x2)))) = _cse123;
  (*(uint32_t*)(_cse120)) = _cse121;
  (*(uint32_t*)(((uint64_t)(t14) + 0x4))) = 0x1;
  (*t14) = _cse121;
  // b32 @0x118f6c
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t15 = 0x0;
  while (true) {
    // b33 @0x118fd4
    _cse125 = ((uint32_t)(/*undef*/0x0));
    if (((_cse125 + _cse125) <= (_cse125 + t15))) {
      // b69 @0x121f6c
      (*(uint32_t*)(((uint64_t)(t14) + 0x4))) = 0x0;
      // b70 @0x121fbc
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b71 @0x122024
      return;
    } else {
      // b34 @0x118fe0
      vm_io_store(0x63, ((uint64_t)(t15)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t15))) << 0x2)))))));
      t15 = (t15 + 0x1);
      continue;
    }
  }
  /* indexed transform loop: dst[i] = src[i] + key; i = ?, step +4, element size 1 */
  do {
L_0x11df20:
    // b37 @0x11df20
    t72 = (*t17);
    (*t17) = t72;
    _cse126 = ((uint64_t)(t17) - 0x4);
    (*(uint32_t*)(_cse126)) = t72;
    t73 = (*(uint32_t*)(_cse126));
    _cse127 = ((uint64_t)(t17) + 0x4);
    (*(uint32_t*)(_cse126)) = (*(uint32_t*)(_cse127));
    (*(uint32_t*)(_cse127)) = t73;
    t74 = (*(uint32_t*)(_cse126));
    (*(uint32_t*)(_cse126)) = (*t17);
    (*t17) = t74;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse126)))) << 0x2)))) = (*t17);
    t75 = (*(uint32_t*)(_cse127));
    t76 = vm_loop_dec(t16);
    (*(uint32_t*)(_cse127)) = (t75 + 0x1);
    if (((uint32_t)(t76))) {
      t16 = t76;
      t17 = ((uint64_t)(t17) + 0x4);
    }
  } while (((uint32_t)(t76)));
  // b38 @0x11dfe8
  _cse128 = ((uint64_t)(t17) + 0x8);
  t77 = (*(uint32_t*)(_cse128));
  _cse131 = (t77 + 0xc);
  _cse130 = (_cse131 / 0x4);
  _cse132 = (!(((_cse131 - (_cse130 * 0x4)) <= 0x0)));
  _cse129 = (_cse130 + _cse132);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse129)) << 0x2)))) = _cse131;
  (*(uint32_t*)(_cse128)) = _cse129;
  (*(uint32_t*)(((uint64_t)(t17) + 0x4))) = 0x1;
  (*t17) = _cse129;
  // b39 @0x11e2c8
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t18 = 0x0;
  while (true) {
    // b40 @0x11e330
    _cse133 = ((uint32_t)(/*undef*/0x0));
    if (((_cse133 + _cse133) <= (_cse133 + t18))) {
      // b82 @0x122784
      (*(uint32_t*)(((uint64_t)(t17) + 0x4))) = 0x0;
      // b83 @0x1227d4
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b84 @0x12283c
      return;
    } else {
      // b41 @0x11e33c
      vm_io_store(0x63, ((uint64_t)(t18)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t18))) << 0x2)))))));
      t18 = (t18 + 0x1);
      continue;
    }
  }
  /* indexed transform loop: dst[i] = src[i] + key; i = ?, step +4, element size 1 */
  do {
L_0x10b9a4:
    // b9 @0x10b9a4
    t35 = (*t5);
    (*t5) = t35;
    _cse134 = ((uint64_t)(t5) - 0x4);
    (*(uint32_t*)(_cse134)) = t35;
    t36 = (*(uint32_t*)(_cse134));
    _cse135 = ((uint64_t)(t5) + 0x4);
    (*(uint32_t*)(_cse134)) = (*(uint32_t*)(_cse135));
    (*(uint32_t*)(_cse135)) = t36;
    t37 = (*(uint32_t*)(_cse134));
    (*(uint32_t*)(_cse134)) = (*t5);
    (*t5) = t37;
    (*(uint32_t*)((__entry_vloc + (((uint64_t)((*(uint32_t*)(_cse134)))) << 0x2)))) = (*t5);
    t38 = (*(uint32_t*)(_cse135));
    t39 = vm_loop_dec(t4);
    (*(uint32_t*)(_cse135)) = (t38 + 0x1);
    if (((uint32_t)(t39))) {
      t4 = t39;
      t5 = ((uint64_t)(t5) + 0x4);
    }
  } while (((uint32_t)(t39)));
  // b10 @0x10ba6c
  _cse136 = ((uint64_t)(t5) + 0x8);
  t40 = (*(uint32_t*)(_cse136));
  _cse139 = (t40 + 0x10);
  _cse138 = (_cse139 / 0x4);
  _cse140 = (!(((_cse139 - (_cse138 * 0x4)) <= 0x0)));
  _cse137 = (_cse138 + _cse140);
  (*(uint32_t*)((__entry_vloc + (((uint64_t)(_cse137)) << 0x2)))) = _cse139;
  (*(uint32_t*)(_cse136)) = _cse137;
  (*(uint32_t*)(((uint64_t)(t5) + 0x4))) = 0x1;
  (*t5) = _cse137;
  // b11 @0x10bd4c
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t6 = 0x0;
  while (true) {
    // b12 @0x10bdb4
    _cse141 = ((uint32_t)(/*undef*/0x0));
    if (((_cse141 + _cse141) <= (_cse141 + t6))) {
      // b42 @0x11fea8
      (*(uint32_t*)(((uint64_t)(t5) + 0x4))) = 0x0;
      // b43 @0x11fef8
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b44 @0x11ff60
      return;
    } else {
      // b13 @0x10bdc0
      vm_io_store(0x63, ((uint64_t)(t6)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t6))) << 0x2)))))));
      t6 = (t6 + 0x1);
      continue;
    }
  }
}
