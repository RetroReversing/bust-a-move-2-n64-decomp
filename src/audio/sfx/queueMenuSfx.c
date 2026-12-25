#include "common_local_source_201863464150.h"

extern u8 sfxIdTable[];
extern s16 sfxQueueCount;
extern u8 sfxQueue[];

/* Queues the sound effect at sfxIdTable[row * 16 + col]; the first two arguments are unused. */ void queueMenuSfx(s32 unused0, s32 unused1, s32 row, s32 col) {
    row = row * 16 + col;
    row = sfxIdTable[row];
    sfxQueue[sfxQueueCount] = row;
    sfxQueueCount++;
}
