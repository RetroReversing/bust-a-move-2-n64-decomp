#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 sMusicState;
extern s8 D_800B01E4;
extern s8 D_800B01E6;

void func_800659C0(void) {
    sMusicState = 3;
    D_800B01E6 = 0;
    D_800B01E4 = 0;
}
