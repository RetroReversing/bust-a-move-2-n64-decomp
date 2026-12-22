#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8008F900 in Bust A Move '99 (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8005F770(s32 *arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = *arg0;
    temp_v0 = *arg1;
    *arg0 = (s32) ((temp_v1 * arg3) - (temp_v0 * arg2)) >> 0xC;
    *arg1 = (s32) ((temp_v1 * arg2) + (temp_v0 * arg3)) >> 0xC;
}

