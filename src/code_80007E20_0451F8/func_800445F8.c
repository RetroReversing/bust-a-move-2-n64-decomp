#include "common_local_source_201863463608.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initStreamedObject();
extern char D_8007FD90[];
extern char D_800F3338[];

void func_800445F8(s32 **arg0, s32 arg1) {
    initStreamedObject(arg0, arg1, D_800F3338, D_800F3338 - 0x918);
    *arg0 = D_8007FD90;
}
