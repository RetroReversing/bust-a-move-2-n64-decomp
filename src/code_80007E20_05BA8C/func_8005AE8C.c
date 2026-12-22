#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_800AEF94;
extern s32 D_800F62D4;

s32 func_8005AE8C(s32 arg0) {
    D_800F62D4 = arg0;
    if (arg0 & 3) {
        D_800AEF94 = 1;
    } else {
        D_800AEF94 = 0;
    }
    return 0;
}

