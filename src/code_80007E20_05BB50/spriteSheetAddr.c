#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* identical to func_8008AF1C in Bust A Move '99 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char D_80300000[];

void *spriteSheetAddr(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a2;

    var_a0 = arg0;
    var_a2 = 0;
    if (var_a0 & 0x200) {
        var_a0 &= 0x1FF;
        var_a2 = 0x80000;
    }
    return ((var_a2 + D_80300000) + (var_a0 * 2)) + (arg1 << 0xA);
}

