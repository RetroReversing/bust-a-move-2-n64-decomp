#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800EE254;
extern s32 D_800EF358;

void func_800633C4(s32 arg0) {
    D_800EF358 = arg0;
    D_800EE254 = arg0;
}
