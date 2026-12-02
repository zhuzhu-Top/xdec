#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_sub_1030c4(); // 0x1030c4
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_store(); // 0x90000020
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_io_enter_frame(); // 0x90000040
uint64_t vm_io_leave_frame(); // 0x90000050
uint64_t vm_enter_frame(); // 0x90000060
uint64_t vm_leave_frame(); // 0x90000070
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;
extern const uint64_t __entry_vsp;

void vm_sub_100f38(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_4; // sp-4
  uint64_t t0, t3, t6, t9, t10, t12, t13, t16, t17, t18, t19, t20;
  uint64_t t21, t22, t23;
  uint32_t t1, t2, t4, t5, t8, t11, t14, t15, _cse0;
  uint32_t* t7;

  // b0 @0x100f38
  t9 = vm_io_len(0x63, arg2, arg3, arg4);
  t0 = t9;
  t1 = 0x0;
  t2 = ((uint32_t)(t9));
  while (true) {
    // b2 @0x100fa8
    if ((t2 == t1)) {
      // b4 @0x101e88
      t11 = (*(uint32_t*)(__entry_vloc));
      vm_enter_frame(t0);
      var_4 = t11;
      vm_sub_1030c4();
      // b6 @0x10c658
      t12 = vm_io_len(0x63);
      t3 = t12;
      t4 = 0x0;
      t5 = ((uint32_t)(t12));
L_0x10c6c8:
      // b7 @0x10c6c8
      if ((t5 == t4)) {
        // b9 @0x11544c
        if (((!((0x4 <= var_4))) == 0x0)) {
          // b13 @0x117674
          if (((!((var_4 <= 0x4))) == 0x0)) {
            // b5 @0x10326c
            vm_leave_frame(t3);
            return;
          } else {
            t7 = &var_4;
          }
          goto L_0x117704;
        } else {
          // b10 @0x1154e4
          t14 = var_4;
          var_4 = t14;
          vm_loop_push(((uint64_t)((0x4 - t14))));
          t6 = 0x0; /* t6: never set up on this edge */
          goto L_0x115584;
        }
      }
      // b8 @0x10c6d0
      t13 = vm_io_load(0x63, ((uint64_t)(t4)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t4))) << 0x2)))) = ((uint32_t)(t13));
      t3 = t13;
      t4 = (t4 + 0x1);
      t5 = 0x0; /* t5: never set up on this edge */
      goto L_0x10c6c8;
    } else {
      // b3 @0x100fb0
      t10 = vm_io_load(0x63, ((uint64_t)(t1)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t1))) << 0x2)))) = ((uint32_t)(t10));
      t0 = t10;
      t1 = (t1 + 0x1);
      t2 = 0x0; /* t2: never set up on this edge */
      continue;
    }
  }
  do {
L_0x115584:
    // b11 @0x115584
    (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_4)) << 0x2)))) = 0x0;
    t15 = var_4;
    t16 = vm_loop_dec(t6);
    var_4 = (t15 + 0x1);
    if (((uint32_t)(t16))) {
      t6 = t16;
    }
  } while (((uint32_t)(t16)));
  // b12 @0x115638
  t7 = __entry_vsp;
L_0x117704:
  // b14 @0x117704
  (*(uint32_t*)(((uint64_t)(t7) - 0x4))) = 0x4;
  (*(uint32_t*)(((uint64_t)(t7) - 0x8))) = 0x0;
  // b15 @0x11776c
  vm_io_leave_frame(0x63);
  vm_io_enter_frame(0x63);
  t8 = 0x0;
  while (true) {
    // b16 @0x1177d4
    _cse0 = ((uint32_t)(/*undef*/0x0));
    if (((_cse0 + _cse0) <= (_cse0 + t8))) {
      // b18 @0x11d34c
      (*(uint32_t*)(__entry_vloc)) = 0x10;
      (*(uint32_t*)(((uint64_t)(t7) - 0x4))) = 0x1;
      (*(uint32_t*)(((uint64_t)(t7) - 0x8))) = 0x0;
      // b19 @0x11d430
      vm_io_leave_frame(0x63);
      vm_io_enter_frame(0x63);
      // b20 @0x11d498
      return;
    } else {
      // b17 @0x1177e0
      vm_io_store(0x63, ((uint64_t)(t8)), ((uint64_t)((*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t8))) << 0x2)))))));
      t8 = (t8 + 0x1);
      continue;
    }
  }
}
