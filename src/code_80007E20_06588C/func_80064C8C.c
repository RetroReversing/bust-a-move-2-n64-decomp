#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u8 D_800B0150[]; extern s16 sfxQueueCount; extern u8 sfxQueue[];
void func_80064C8C(s32 arg0) { s32 c = D_800B0150[arg0]; c &= 0xFF; sfxQueue[sfxQueueCount] = c; sfxQueueCount++; }

