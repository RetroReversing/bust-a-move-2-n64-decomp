#include "common_local_source_201863464149.h"

extern u8 sfxIdTable[];
extern s16 sfxQueueCount;
extern u8 sfxQueue[];

/* Appends sfxIdTable[group * 16 + index] to the sound effect queue; the first argument is unused. */ void queueSfxFromTable(s32 unused, s32 group, s32 index) {
    group = group * 16 + index;
    group = sfxIdTable[group];
    sfxQueue[sfxQueueCount] = group;
    sfxQueueCount++;
}
