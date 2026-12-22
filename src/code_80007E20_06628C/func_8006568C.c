#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u8 sfxIdTable[];
extern s16 sfxQueueCount;
extern u8 sfxQueue[];

/* Queues the sound effect at sfxIdTable[row * 16 + col]; the first two arguments are unused. */ void func_8006568C(s32 unused0, s32 unused1, s32 row, s32 col) {
    row = row * 16 + col;
    row = sfxIdTable[row];
    sfxQueue[sfxQueueCount] = row;
    sfxQueueCount++;
}

