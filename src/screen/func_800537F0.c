#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void * allocGameMemory(s32); /* matched callee */
void initBattleScreen(void *, void *, s16, s16); /* matched callee */
/* Allocates a 0x64-byte battle screen object at (x, y) under the given parent and returns it. */ void *func_800537F0(void *parent, s16 x, s16 y) {
    void *screen;

    screen = allocGameMemory(0x64);
    initBattleScreen(screen, parent, x, y);
    return screen;
}

