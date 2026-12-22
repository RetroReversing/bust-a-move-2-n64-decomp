#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800F6AE4;
extern s32 D_800F6AE8;

void func_80061354(s32 arg0, s32 arg1) {
    D_800F6AE4 = arg0;
    D_800F6AE8 = arg1;
}
