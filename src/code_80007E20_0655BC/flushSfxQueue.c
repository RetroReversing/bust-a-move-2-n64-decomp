#include "decompdecomp_sync_2a49258a489d7ec127f8.h"
#line 1 "func.c"
extern u8 sfxMuteRequest;
extern s16 sfxQueueCount;
extern s32 sfxQueueIndex;
extern u8 sfxQueue[];
void playSoundEffect(u8);

/* Plays every queued sound effect unless sound effects are muted, then empties the queue. */ void flushSfxQueue(void) {
    if (sfxMuteRequest == 0) {
        for (sfxQueueIndex = 0; sfxQueueIndex < sfxQueueCount; sfxQueueIndex++) {
            playSoundEffect(sfxQueue[sfxQueueIndex]);
        }
    }
    sfxQueueCount = 0;
}

