#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 fillOffsetTable(s32 *arg0) {
    char *var_a0;
    s32 var_v1;

    var_a0 = arg0;
    var_v1 = 0;
    do {
        *(s32 *)var_a0 = var_v1 - 2;
        var_v1 += 1;
        var_a0 += 4;
    } while (var_v1 < 0xF);
    return 0xF;
}

