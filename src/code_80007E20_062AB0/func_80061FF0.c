#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 *spriteSheetAddr();

void func_80061FF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    char *var_a0;
    char *var_s0;
    s32 temp_v0;
    s32 var_v1;

    var_a0 = spriteSheetAddr(arg0 >> 2);
    var_v1 = 0;
    var_s0 = arg2 + (arg3 >> 1) + (arg4 << 0xA);
    do {
        var_v1 += 1;
        temp_v0 = *(s32 *)var_s0;
        var_s0 += 0x400;
        *(s32 *)var_a0 = temp_v0;
        var_a0 += 0x400;
    } while (var_v1 < 8);
}

