#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u8 D_800B0150[];
extern s16 sfxQueueCount;
extern u8 sfxQueue[];

void func_8006564C(s32 arg0, s32 arg1, s32 arg2) {
    arg1 = arg1 * 16 + arg2;
    arg1 = D_800B0150[arg1];
    sfxQueue[sfxQueueCount] = arg1;
    sfxQueueCount++;
}

