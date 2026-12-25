#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u8 sfxIdTable[];
extern s16 sfxQueueCount;
extern u8 sfxQueue[];

/* Appends sfxIdTable[group * 16 + index] to the sound effect queue; the first argument is unused. */ void queueSfxFromTable(s32 unused, s32 group, s32 index) {
    group = group * 16 + index;
    group = sfxIdTable[group];
    sfxQueue[sfxQueueCount] = group;
    sfxQueueCount++;
}

