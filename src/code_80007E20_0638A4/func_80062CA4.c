#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_800EF35C;

s32 func_80062CA4(s32 arg0) {
    return D_800EF35C & arg0;
}
