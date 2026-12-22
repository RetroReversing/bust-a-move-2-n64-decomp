#include "common_local_source_201863464201.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 initSpriteObjectFields();
extern char D_800B0270[];

void func_80066900(s32 **arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4) {
    initSpriteObjectFields(arg0, arg1, arg2, arg3, (s32) arg4);
    *arg0 = D_800B0270;
}
