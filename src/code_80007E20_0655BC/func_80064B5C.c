#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 D_800B01C8;
extern char D_800E8630[];

void func_80064B5C(s8 arg0) {
    *(D_800B01C8 + D_800E8630) = arg0;
    D_800B01C8 = (u16) D_800B01C8 + 1;
}

