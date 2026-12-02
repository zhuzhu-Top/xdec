#include <stdint.h>
#include <stdbool.h>
// 128-bit machine values: vector registers and wide arithmetic.
typedef unsigned __int128 uint128_t;
typedef __int128 int128_t;
uint64_t vm_io_load(); // 0x90000010
uint64_t vm_io_len(); // 0x90000030
uint64_t vm_leave_frame(); // 0x90000070
uint64_t vm_loop_push(); // 0x90000080
uint64_t vm_loop_dec(); // 0x90000090
extern const uint64_t __entry_vloc;

void vm_sub_11cbc8(uint64_t arg1 /* unused */, uint64_t arg2, uint64_t arg3, uint64_t arg4) {
  uint32_t var_0; // sp+0
  uint32_t var_4; // sp-4
  uint32_t var_8; // sp-8
  uint32_t var_c; // sp-12
  uint32_t var_10; // sp-16
  uint32_t var_14; // sp-20
  uint32_t t0, t1, t3, t6, t7, t8, t9, t10, t12, _cse0;
  uint64_t t2, t4, t5, t11;
  bool _cse1;

  // b0 @0x11cbc8
  t4 = vm_io_len(0x63, arg2, arg3, arg4);
  t0 = 0x0;
  t1 = ((uint32_t)(t4));
  while (true) {
    // b1 @0x11cc38
    if ((t1 == t0)) {
      // b3 @0x11cc7c
      t6 = var_0;
      vm_loop_push(0x10);
      var_0 = (_cse0 + 0x1);
      _cse0 = ((t6 + 0x1) << 0x1);
      var_4 = 0x0;
      var_8 = 0x1;
      var_c = 0x7;
      var_10 = var_0;
      t2 = 0x0; /* t2: never set up on this edge */
      goto L_0x11cdf4;
    } else {
      // b2 @0x11cc40
      t5 = vm_io_load(0x63, ((uint64_t)(t0)));
      (*(uint32_t*)((__entry_vloc + (((uint64_t)((((uint32_t)(/*undef*/0x0)) + t0))) << 0x2)))) = ((uint32_t)(t5));
      t0 = (t0 + 0x1);
      t1 = 0x0; /* t1: never set up on this edge */
      continue;
    }
  }
  while (true) {
L_0x11cdf4:
    // b4 @0x11cdf4
    t7 = var_10;
    var_10 = t7;
    var_14 = t7;
    if (((!(((t7 & 0x1) != 0x0))) == 0x0)) {
      // b5 @0x11ceac
      var_14 = (*(uint32_t*)((__entry_vloc + (((uint64_t)(var_c)) << 0x2))));
      if ((var_8 == 0x0)) {
        // b7 @0x11cf80
        t9 = var_14;
        var_14 = 0x10;
        t3 = (t9 >> (0x10 & 0x1f));
      } else {
        // b6 @0x11cf30
        t8 = var_14;
        t3 = (t8 & 0xffff);
      }
      // b8 @0x11cfe4
      var_14 = t3;
      var_14 = (t3 ^ var_4);
      var_14 = var_4;
      var_4 = var_14;
    }
    // b9 @0x11d07c
    if ((var_8 == 0x0)) {
      // b10 @0x11d0ac
      var_14 = (var_c - 0x1);
      var_14 = var_c;
      var_c = var_14;
    }
    // b11 @0x11d11c
    var_14 = _cse1;
    _cse1 = (!((var_8 != 0x0)));
    var_14 = var_8;
    var_8 = var_14;
    var_14 = 0x1;
    t10 = var_10;
    var_14 = t10;
    var_10 = 0x1;
    t11 = vm_loop_dec(t2);
    var_10 = (t10 >> (0x1 & 0x1f));
    if ((((uint32_t)(t11)) == 0x0)) {
      // b12 @0x11d214
      t12 = var_4;
      var_4 = var_0;
      var_0 = t12;
      vm_leave_frame(t11);
      return;
    } else {
      t2 = t11;
    }
    continue;
  }
}
