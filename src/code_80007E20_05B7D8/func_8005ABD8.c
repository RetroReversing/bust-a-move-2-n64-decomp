#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8008CC88 in Bust A Move '99 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8005ABD8(s32 *arg0, s32 *arg1, s32 arg2) {
    char *var_a0;
    char *var_a1;
    s32 temp_v0;
    s32 var_a2;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a2 = arg2 >> 2;
    if (var_a2 != 0) {
        do {
            var_a2 -= 1;
            temp_v0 = *(s32 *)var_a1;
            var_a1 += 4;
            *(s32 *)var_a0 = temp_v0;
            var_a0 += 4;
        } while (var_a2 != 0);
    }
}

