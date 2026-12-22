#include "common_local_source_201863463959.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8005AAD4(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a0;
    u8 *var_a1;
    u8 var_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = *var_a1;
    if (var_v0 != 0) {
loop_1:
        if (var_a2 != 0) {
            *var_a0 = var_v0;
            var_a0 += 1;
            var_a1 += 1;
            var_v0 = *var_a1;
            var_a2 -= 1;
            if (var_v0 != 0) {
                goto loop_1;
            }
        }
    }
    *var_a0 = 0;
}
