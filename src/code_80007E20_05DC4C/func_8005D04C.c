#include "common_local_source_201863464042.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8005CE44();
s32 func_80061A64();
extern u8 D_800AF1AA;

void func_8005D04C(s32 arg0, s32 arg1, s32 arg2) {
    if (D_800AF1AA == 0) {
        func_8005CE44(2, arg2 & 0xFFFF, arg0);
        return;
    }
    func_80061A64(arg0, arg2 & 0xFFFF);
}
