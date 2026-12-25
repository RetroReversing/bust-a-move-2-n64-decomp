#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * allocGameMemory(s32); /* matched callee */
void initBattleScreen(void *, void *, s16, s16); /* matched callee */
void *func_800537F0(void *arg0, s16 arg1, s16 arg2) {
    void *temp_v0;

    temp_v0 = allocGameMemory(0x64);
    initBattleScreen(temp_v0, arg0, arg1, arg2);
    return temp_v0;
}

