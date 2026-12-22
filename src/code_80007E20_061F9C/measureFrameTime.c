#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 readCpuCount();                                /* extern */
extern s32 D_800EF340;
extern s32 D_800F6B4C;

void measureFrameTime(void) {
    D_800F6B4C = readCpuCount() - D_800EF340;
}

